
#pragma once
#include <string>


class Character
{
protected:
	std::string characterName;
	int hp;
	int attackPower;


public:
	Character(std::string characterName, int hp, int attackPower);
	virtual int attack();
	void takeDamage(int damage);
	void setHp(int newHp);
	int getHp() const;
	bool isAlive() const;
	std::string getCharacterName() const;
};