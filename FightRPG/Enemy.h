#pragma once
#include "Character.h"
#include "GameState.h"

class Enemy : public Character
{
protected:
	int level;
	int xpReward;
	std::string enemyType;
	EnemyType type;
public:
	Enemy(std::string enemyType, int enemyLevel, int enemyXpReward);
	int attack() override;
	int getLevel();
	int getXpReward();
	void getPotionReward();
	std::string getEnemyType();
	EnemyType getType() const { return type; }
	int calculateHP(int level);
	int calculateAttack(int level);
	
	
};

Enemy createEnemy(int waveNumber);