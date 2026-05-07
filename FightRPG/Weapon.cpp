#include <string>
#include "Weapon.h"

Weapon::Weapon(std::string weaponName, int weaponAttackPower) {
	this->name = weaponName;
	this->attackPower = weaponAttackPower;
}

std::string Weapon::getName() const {
	return name;
}

int Weapon::getAttackPower() const {
	return attackPower;
}

