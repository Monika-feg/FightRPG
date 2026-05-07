#include "Character.h"
#include <cstdlib>
#include <string>

Character::Character(std::string characterName, int hp, int attack) {
	this->characterName = characterName;
	this->hp = hp;
	this->attackPower = attack;
}

std::string Character::getCharacterName() const {
	return characterName;
}

int Character::attack() {


	return std::rand() % attackPower + 1;
}

void Character::takeDamage(int damage) {
	hp -= damage;
	if (hp < 0) {
		hp = 0;
	}
}

void Character::setHp(int newHp) {
	this->hp = newHp;
}

int Character::getHp() const {
	return hp;
}

bool Character::isAlive() const {
	return hp > 0;
}
