#pragma once
#include <string>
#include "Character.h"
#include "Weapon.h"


class Player : public Character
{
protected:
	int level;
	int experience;
	Weapon weapon;
	int maxHp;
	int potions;
	bool isDefending;
	std::string gender;

public:
	Player(std::string playerName, Weapon startWeapon, std::string gender = "He");

	void gainXp(int amount);
	int attack() override;
	void levelUp();
	int getLevel();
	void equipWeapon(Weapon newWeapon);
	int getPotions() { return potions; }
	void usePotion();
	void setDefending(bool defend);
	bool getIsDefending() { return isDefending; }
	const Weapon& getWeapon() const { return weapon; }
	std::string getGender() const { return gender; }
	int getExperience() { return experience; }
	
};

void revivePlayer(Player& player);

