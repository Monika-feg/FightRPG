#pragma once
#include <SFML/Graphics.hpp>

class Animation {
public:
	Animation();
    void startPlayerAttack();
    void startEnemyAttack();
    void update();
    float getPlayerOffset() const;
    float getEnemyOffset() const;
    bool isPlayerAttacking() const;
    bool isEnemyAttacking() const;

private:
	sf::Clock playerAttackClock;
    sf::Clock enemyAttacClock;
    float playerOffset;
    float enemyOffset;
    bool playerAttacking;
    bool enemyAttacking;
};
