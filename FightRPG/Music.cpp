#include "Music.h"
#include <iostream>

AudioManager::AudioManager() 
	:swordSound(swordBuffer), 
    axeSound(axeBuffer), 
    bowSound(bowBuffer), 
    enemyDieSound(enemyDieBuffer), 
    shieldSound(shieldBuffer), 
    healSound(healBuffer), 
    enemyWeaponSound(enemyWeaponBuffer),
    levelUpSound(levelUpBuffer),
    victorySound(victoryBuffer),
	gameOverSound(gameOverBuffer)
{

    // Ladda buffers först
    swordBuffer.loadFromFile("52458__audione__sword-01.wav");
    axeBuffer.loadFromFile("478145__aris621__nasty-knife-stab-2.wav");
    bowBuffer.loadFromFile("65734__erdie__bow02.wav"); 
    enemyDieBuffer.loadFromFile("Enemyweapon.wav");
    shieldBuffer.loadFromFile("Shield.wav");
    healBuffer.loadFromFile("heal.wav");
    enemyWeaponBuffer.loadFromFile("478145__aris621__nasty-knife-stab-2.wav");
	levelUpBuffer.loadFromFile("levelup.wav");
	victoryBuffer.loadFromFile("victory.ogg");
	gameOverBuffer.loadFromFile("gameover.wav");
    // Koppla sedan sounds till buffers
    swordSound.setBuffer(swordBuffer);
    axeSound.setBuffer(axeBuffer);
    bowSound.setBuffer(bowBuffer);
    enemyDieSound.setBuffer(enemyDieBuffer);
    shieldSound.setBuffer(shieldBuffer);
    healSound.setBuffer(healBuffer);
	enemyWeaponSound.setBuffer(enemyWeaponBuffer);
	levelUpSound.setBuffer(levelUpBuffer);
	victorySound.setBuffer(victoryBuffer);
	gameOverSound.setBuffer(gameOverBuffer);

    backgroundMusic.openFromFile("background2.wav");
    backgroundMusic.setLooping(true);
    backgroundMusic.setVolume(50.f);


}

void AudioManager::playMusic() {
	backgroundMusic.play();
}

void AudioManager::stopMusic() {
	backgroundMusic.stop();
}

void AudioManager::playWeaponSound(const std::string& weaponName) {
	if (weaponName == "Sword") swordSound.play();
	else if (weaponName == "Axe") axeSound.play();
	else if (weaponName == "Bow") bowSound.play();
}

void AudioManager::playEnemyAttackSound() {
    enemyWeaponSound.play();
}

void AudioManager::playShieldSound() {
    shieldSound.play();
}

void AudioManager::playHealSound() {
    healSound.play();
}

void AudioManager::playEnemyDieSound() {
    enemyDieSound.play();
}

void AudioManager::playLevelUpSound() {
    levelUpSound.play();
}

void AudioManager::playVictorySound() {
    victorySound.play();
}

void AudioManager::playGameOverSound() {
    gameOverSound.play();
}