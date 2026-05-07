#include <iostream>
#include "Character.h"
#include <string>
#include "Enemy.h"
#include <unordered_map>


Enemy::Enemy(std::string enemyType, int enemyLevel, int enemyXpReward)
	: Character(enemyType, 
		calculateHP(enemyLevel),
		calculateAttack(enemyLevel)),
	enemyType(enemyType), 
	level(enemyLevel), 
	xpReward(enemyXpReward) {

	static const std::unordered_map<std::string, EnemyType> typeMap = {
		{"Goblin", EnemyType::GOBLIN},
		{"Orc", EnemyType::ORC},
		{"Troll", EnemyType::TROLL},
		{"Dragon", EnemyType::DRAGON},
		{"Skeleton", EnemyType::SKELETON},
		{"Slime", EnemyType::SLIME},
		{"Wolf", EnemyType::WOLF},
		{"Rat", EnemyType::RAT},
		{"Vampire", EnemyType::VAMPIRE}
	};
	type = typeMap.at(enemyType);
}

int Enemy::calculateHP(int level) {
	return 80 + (level * 11);
}

int Enemy::calculateAttack(int level) {
	return 14 + (level * 2);
}

int Enemy::attack() {

	int baseDemage = attackPower;

	bool criticalHit = (std::rand() % 100) < 18;
	int demage = (std::rand() % (baseDemage / 2+1)) + (baseDemage / 2);

	if (criticalHit) {
		demage = static_cast<int>(demage * 1.8f);
		std::cout << "Enemy Critical Hit!";
	}

	return demage;  // Fiendens attack ökar med level
}

int Enemy::getLevel() {
	return level;
}

int Enemy::getXpReward() {
	return xpReward;
}

void Enemy::getPotionReward() {
	// Fienden kan dropa 1-2 potions
	int potionDrop = (std::rand() % 2) + 1;
	std::cout << "Enemy dropped " << potionDrop << " potions!\n";
}

std::string Enemy::getEnemyType() {
	return enemyType;
}

Enemy createEnemy(int waveNumber) {
	std::string enemyType;
	int enemyLevel = waveNumber;

	if (waveNumber <= 2) {
		std::string easy[] = { "Goblin", "Slime", "Rat" };
		enemyType = easy[std::rand() % 3];
		enemyLevel = waveNumber;
	}
	else if (waveNumber <= 4) {
		std::string medium[] = { "Orc", "Skeleton", "Wolf" };
		enemyType = medium[std::rand() % 3];
		enemyLevel = waveNumber + 1;
	}
	else if (waveNumber <= 8) {
		std::string hard[] = { "Troll", "Vampire"};
		enemyType = hard[std::rand() % 2];
		enemyLevel = waveNumber + 2;
	}
	else {
		std::string boss[] = { "Dragon"};
		enemyType = boss[std::rand() % 1];
		enemyLevel = waveNumber + 3;
	}

	int xpReward = 20 + (enemyLevel * 9);

	return Enemy(enemyType, waveNumber, 50 * waveNumber);
}
