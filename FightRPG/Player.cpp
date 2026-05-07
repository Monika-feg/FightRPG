#include <iostream>
#include "Character.h"
#include <string>
#include "Player.h"
#include "Weapon.h"
#include <SFML/Graphics.hpp>

// Konstruktor - Skapar en ny spelare
// playerName: Spelarens namn
// startWeapon: Det vapen spelaren väljer vid start
// Character(playerName, 100, 20) anropar basklassens konstruktor med 100 HP och 20 attack power
Player::Player(std::string playerName, Weapon startWeapon, std::string gender) : Character(playerName, 100, 20), weapon(startWeapon), gender(gender) {
	this->level = 1;              // Starta på level 1
	this->experience = 0;         // Ingen XP från början
	this->maxHp = 100;				// Max HP är 100 vid level 1
	this->hp = 100;               // Starta med full HP
	this->potions = 3;            // Starta med 3 potions
	this->isDefending = false;    // Inte i defend-läge från början
	this->attackPower = 18;
}

// Ger spelaren XP när en fiende besegras
// amount: Mängden XP som spelaren får
void Player::gainXp(int amount) {
	this->experience += amount;  
	int xpNeeded = 110 * this->level; // Lägg till XP
	if (this->experience >= xpNeeded) {    // Om vi har tillräckligt med XP...
		this->levelUp();              // Levla upp!
		this->experience = 0;         // Nollställ XP för nästa level
	}
}

// Ökar spelarens level och stats
void Player::levelUp() {
	this->level++;                // Öka level med 1
	this->maxHp += 18;            // Öka max HP med 18
	this->hp = this->maxHp;       // Heala till full HP
	this->attackPower += 3;       // Öka attack power med 5
	this->potions = 3;            // Fyll på potions till 3

	// Visa level up information till spelaren
	std::cout << "\n*** LEVEL UP! ***\n";
	std::cout << "Level: " << this->level << "\n";
	std::cout << "Max HP: " << this->maxHp << "\n";
	std::cout << "Attack Power: " << this->attackPower << "\n";
	std::cout << "Potions refilled to 3!\n\n";
}

int Player::attack() {
	int baseDamage = attackPower + weapon.getAttackPower();

	bool criticalHit = (std::rand() % 100) < 22; // 22% chans för kritisk träff
	int demage = (std::rand() % (baseDamage / 2)) + (baseDamage * 0.6f); // Skada mellan 50% och 100% av base damage

	if (criticalHit) {
		demage = static_cast<int>(demage * 1.85f); // Kritisk träff gör 85% mer skada
		std::cout << "Critical Hit! ";
	}

	return demage;
}

// Returnerar spelarens nuvarande level
int Player::getLevel() {
	return this->level;
}



// Byter spelarens vapen
// newWeapon: Det nya vapnet att utrusta
void Player::equipWeapon(Weapon newWeapon) {
	this->weapon = newWeapon;
	std::cout << "Equipped " << newWeapon.getName() << "!\n";
}


// Använder en potion för att heala spelaren
void Player::usePotion() {
	if (potions > 0) {                  // Kolla om vi har potions kvar
		int healAmount = 75;            // Potions healar 75 HP
		hp += healAmount;               // Lägg till HP
		if (hp > maxHp) {               // Om vi går över max HP...
			hp = maxHp;                 // Cappa till max HP (kan inte heala mer än max)
		}
		potions--;                      // Minska antal potions med 1

		// Visa information till spelaren
		std::cout << "You used a potion and healed " << healAmount << " HP!\n";
		std::cout << "Potions remaining: " << potions << "\n";
	}
	else {
		std::cout << "No potions left!\n";  // Om inga potions finns
	}
}

// Sätter om spelaren försvarar sig eller inte
// defend: true om spelaren ska försvara sig, false annars
void Player::setDefending(bool defend) {
	this->isDefending = defend;
}


// Player.cpp
void revivePlayer(Player& player) {
	player.setHp(75);
}

