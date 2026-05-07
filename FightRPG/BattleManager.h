#pragma once
#include "Player.h"
#include "Enemy.h"
#include "GameState.h"
#include "Music.h"
#include "Animation.h"
#include "DamageNumber.h"
#include <SFML/Graphics.hpp>
#include <string>

class BattleManager {
public:
    BattleManager(AudioManager& audio, Animation& animation, DamageNumbers& damageNumbers);

    GameState handlePlayerAttack(Player& player, Enemy& enemy, std::string& lastAction);
    GameState handlePlayerDefend(Player& player, std::string& lastAction);
    GameState handlePlayerPotion(Player& player, Enemy& enemy, std::string& lastAction);
    GameState handleEnemyTurn(Player& player, Enemy& enemy, std::string& lastAction);

    void restartEnemyTimer();
    bool isEnemyTurnReady();

private:
    AudioManager& audio;
    Animation& animation;
    DamageNumbers& damageNumbers;
    sf::Clock enemyTurnClock;
};