#include "Animation.h"

Animation::Animation()
	: playerOffset(0.f), 
	enemyOffset(0.f), 
	playerAttacking(false), 
	enemyAttacking(false) {
}

void Animation::startPlayerAttack() {
	playerAttacking = true;
	playerAttackClock.restart();
}

void Animation::startEnemyAttack() {
	enemyAttacking = true;
    enemyAttacClock.restart();
}

void Animation::update() {
    if (playerAttacking) {
        float time = playerAttackClock.getElapsedTime().asSeconds();
        if (time < 0.2f)
            playerOffset = time * 200.f;
        else if (time < 0.4f)
            playerOffset = (0.4f - time) * 200.f;
        else {
            playerOffset = 0.f;
            playerAttacking = false;
        }
    }

    if (enemyAttacking) {
        float time = enemyAttacClock.getElapsedTime().asSeconds();
        if (time < 0.2f)
            enemyOffset = time * 200.f;
        else if (time < 0.4f)
            enemyOffset = (0.4f - time) * 200.f;
        else {
            enemyOffset = 0.f;
            enemyAttacking = false;
        }
    }
}

float Animation::getPlayerOffset() const { return playerOffset; }
float Animation::getEnemyOffset() const { return enemyOffset; }
bool Animation::isPlayerAttacking() const { return playerAttacking; }
bool Animation::isEnemyAttacking() const { return enemyAttacking; }