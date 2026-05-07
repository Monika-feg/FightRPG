#pragma once
#include <SFML/Graphics.hpp>
#include <string>
#include "Player.h"
#include "Weapon.h"

std::string showNameScreen(sf::RenderWindow& window, sf::Font& font);
std::string showChoicePlayer(sf::RenderWindow& window, sf::Font& font);
std::string showWeaponScreen(sf::RenderWindow& window, sf::Font& font);
Player showMenuAndCreatePlayer(sf::RenderWindow& window, sf::Font& font);