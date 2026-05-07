#pragma once
#include <string>

class Weapon
{
private:
	std::string name;
	int attackPower;

public:
	Weapon() : name(""), attackPower(0) {}
	Weapon(std::string weaponName, int weaponAttackPower);

	std::string getName() const;
	int getAttackPower() const;
};