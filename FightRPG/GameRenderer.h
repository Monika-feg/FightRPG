#pragma once
#include <SFML/Graphics.hpp>
#include <string>
#include "Player.h"
#include "Enemy.h"
#include "WaveManager.h"

class GameRenderer {
public:
	GameRenderer(sf::RenderWindow& window, sf::Font& font);

	void drawHealthBars(Player& player, Enemy& enemy);
	void drawStats(Player& player, Enemy& enemy);
	void drawActionText(const std::string& lastAction);
	void drawInstructions();
	void drawWaveNumber(int waveNumber);
	void drawBackground(Zone zone);
	void drawGameOverScreen();
	void drawLevelUp(int level);
	void drawForestBackground();
	void drawCaveBackground();
	void drawCastleBackground();
	void drawBossBackground();
	void drawVictoryScreen();
	

private:
	sf::RenderWindow& window;
	sf::Font& font;

	sf::RectangleShape playerHealthBar;
	sf::RectangleShape playerHealthBg;
	sf::RectangleShape enemyHealthBar;
	sf::RectangleShape enemyHealthBg;

};
