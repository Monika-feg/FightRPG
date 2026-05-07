#include "BattleManager.h"


BattleManager::BattleManager(AudioManager& audio, Animation& animation, DamageNumbers& damageNumbers)
    : audio(audio), animation(animation), damageNumbers(damageNumbers) {
}

GameState BattleManager::handlePlayerAttack(Player& player, Enemy& enemy, std::string& lastAction) {
    audio.playWeaponSound(player.getWeapon().getName());
    animation.startPlayerAttack();

    int dmg = player.attack();
    enemy.takeDamage(dmg);
    damageNumbers.add(800.f, 420.f, dmg, sf::Color::Yellow);
    lastAction = player.getCharacterName() + " attacks for " +
        std::to_string(dmg) + " damage!";

    if (!enemy.isAlive()) {
        int oldLevel = player.getLevel();
        player.gainXp(enemy.getXpReward());
        audio.playEnemyDieSound();

        if (player.getLevel() > oldLevel) {
            audio.playLevelUpSound();
            return GameState::LEVEL_UP;
        }
        else {
            audio.playVictorySound();
            lastAction = "VICTORY! Gained " +
                std::to_string(enemy.getXpReward()) + " XP! Press SPACE for next wave";
            return GameState::VICTORY;
        }
    }

    restartEnemyTimer();
    lastAction = player.getCharacterName() + " attacks for " +
        std::to_string(dmg) + " damage!";
    return GameState::ENEMY_TURN;
}

GameState BattleManager::handlePlayerDefend(Player& player, std::string& lastAction) {
    audio.playShieldSound();
    player.setDefending(true);
    lastAction = player.getCharacterName() + " braces for impact!";
    restartEnemyTimer();
    return GameState::ENEMY_TURN;
}

GameState BattleManager::handlePlayerPotion(Player& player, Enemy& enemy, std::string& lastAction) {
    if (player.getPotions() > 0) {
        audio.playHealSound();
        int oldHp = player.getHp();
        player.usePotion();
        int healAmount = player.getHp() - oldHp;
        damageNumbers.add(200.f, 420.f, healAmount, sf::Color::Green);
        lastAction = player.getCharacterName() + " healed " +
            std::to_string(healAmount) + " HP!";
        restartEnemyTimer();
        return GameState::ENEMY_TURN;
    }
    lastAction = "No potions left!";
    return GameState::BATTLE;
}

GameState BattleManager::handleEnemyTurn(Player& player, Enemy& enemy, std::string& lastAction) {
    if (!isEnemyTurnReady())
        return GameState::ENEMY_TURN;

    animation.startEnemyAttack();
    int enemyDmg = enemy.attack();
    audio.playEnemyAttackSound();

    if (player.getIsDefending()) {
        enemyDmg /= 2;
        lastAction += " BLOCKED!";
        player.setDefending(false);
    }

    player.takeDamage(enemyDmg);
    damageNumbers.add(200.f, 420.f, enemyDmg, sf::Color::Red);
    lastAction += "\n" + enemy.getCharacterName() + " deals " +
        std::to_string(enemyDmg) + " damage!";

    if (!player.isAlive()) {
        audio.playGameOverSound();
        lastAction = "GAME OVER! Press R to retry | ESC to quit";
        return GameState::GAME_OVER;
    }

    return GameState::BATTLE;
}

void BattleManager::restartEnemyTimer() {
    enemyTurnClock.restart();
}

bool BattleManager::isEnemyTurnReady() {
    return enemyTurnClock.getElapsedTime().asSeconds() >= 1.0f;
}