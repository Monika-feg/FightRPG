#include <iostream>
#include <ctime>
#include "Character.h"
#include <limits>
#include <string>
#include "Player.h"
#include "Enemy.h"
#include <conio.h>
#include "CharacterSprites.h"  // ← Inkludera dina sprites
#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <SFML/Audio.hpp>
#include "MenuScreens.h"
#include "GameRenderer.h"
#include "Music.h"
#include "Animation.h"
#include "DamageNumber.h"
#include "GameState.h"
#include "BattleManager.h"
#include "WaveManager.h"

// ===== FUNKTIONS DEKLARATIONER =====
// Deklarerar alla funktioner så att kompilatorn vet att de finns
// Implementationerna finns längre ner i filen



// ===== MAIN FUNKTION =====
int main() {

	std::srand(static_cast<unsigned int>(std::time(0)));

	// Skapa SFML-fönster
	sf::RenderWindow window(sf::VideoMode({ 1200, 800 }), "Fight RPG");
	window.setFramerateLimit(60);

	sf::Font font;
	if (!font.openFromFile("PressStart2P-Regular.ttf")) {
		std::cerr << "Failed to load font!\n";
		return -1;
	}
	
	AudioManager audio;
	audio.playMusic();

	DamageNumbers damageNumbers;

	// Efter att font skapats:
	Player player = showMenuAndCreatePlayer(window, font);

	WaveManager waveManager;
	Enemy enemy = createEnemy(1);


	GameRenderer renderer(window, font);
	Animation animation;

	// skapa UI text
	std::string lastAction = "Press 1: Attack | 2: Defend | 3: Potion";
	GameState gameState = GameState::BATTLE;
	BattleManager battle(audio, animation, damageNumbers);

	
	// ===== MAIN GAME LOOP =====
	while (window.isOpen()) {
		// Event handling
		while (const auto event = window.pollEvent()) {
			if (event->is<sf::Event::Closed>()) {
				window.close();
			}

			if (event->is<sf::Event::KeyPressed>()) {
				const auto& keyEvent = event->getIf<sf::Event::KeyPressed>();

				if (gameState == GameState::BATTLE && player.isAlive() && enemy.isAlive()) {

						switch (keyEvent->code) {
						case sf::Keyboard::Key::Num1:
							gameState = battle.handlePlayerAttack(player, enemy, lastAction);
							break;
						case sf::Keyboard::Key::Num2:
							gameState = battle.handlePlayerDefend(player, lastAction);
							break;
						case sf::Keyboard::Key::Num3:
							gameState = battle.handlePlayerPotion(player, enemy, lastAction);
							break;
						default:
							break;
						}
					
				
				}
				switch (gameState) {
				case GameState::VICTORY:
					if (keyEvent->code == sf::Keyboard::Key::Space) {
						enemy = waveManager.createNextWave();
						gameState = GameState::BATTLE;
						lastAction = waveManager.getWaveMessage(enemy);
						
					}
					break;

				case GameState::LEVEL_UP:
					if (keyEvent->code == sf::Keyboard::Key::Space) {
						gameState = GameState::VICTORY;
						lastAction = "VICTORY! Press SPACE for next wave";
					}
					break;

				case GameState::GAME_OVER:
					if (keyEvent->code == sf::Keyboard::Key::R) {
						waveManager.handleRetry(player);
						gameState = GameState::BATTLE;
						lastAction = "Retrying wave " + std::to_string(waveManager.getWaveNumber()) + "!";
					}
					else if (keyEvent->code == sf::Keyboard::Key::Escape) {
						window.close();
					}
					break;

				default:
					break;
				}
			}
		}

		// ===== ENEMY TURN =====

		if (gameState == GameState::ENEMY_TURN)
			gameState = battle.handleEnemyTurn(player, enemy, lastAction);

		// ===== ANIMATION UPDATE =====
		animation.update();
		damageNumbers.update();

		// ===== RENDERING =====
		window.clear(sf::Color(40, 40, 60));
		renderer.drawBackground(waveManager.getCurrentZone());
		renderer.drawHealthBars(player, enemy);
		renderer.drawStats(player, enemy);
		renderer.drawInstructions();
		renderer.drawActionText(lastAction);


		switch (gameState) {
		case GameState::BATTLE:
			renderer.drawWaveNumber(waveManager.getWaveNumber());
			break;
		case GameState::GAME_OVER:
			renderer.drawGameOverScreen();
			break;
		case GameState::LEVEL_UP:
			renderer.drawLevelUp(player.getLevel());
			break;
		case GameState::VICTORY:
			if (!enemy.isAlive() && waveManager.isBossWave())
				renderer.drawVictoryScreen();
			else
				renderer.drawWaveNumber(waveManager.getWaveNumber());
		default:
			break;
		}

		// Karaktärerna ritar du fortfarande direkt:
		drawPixel(window, 50, 90, 200, 2, sf::Color::White);
		drawPixel(window, 950, 90, 200, 2, sf::Color::White);

		if (player.isAlive()) {
			if (player.getGender() == "She")
				drawPlayerShe(window, 200.f + animation.getPlayerOffset(), 450.f, player.getWeapon().getName());
			else
				drawPlayerHe(window, 200.f + animation.getPlayerOffset(), 450.f, player.getWeapon().getName());
		}


		if (enemy.isAlive()) {
			switch (enemy.getType()) {
			case EnemyType::GOBLIN:
				drawGoblin(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::ORC:
				drawOrc(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::TROLL:
				drawTroll(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::DRAGON:
				drawDragon(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::SKELETON:
				drawSkeleton(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::SLIME:
				drawSlime(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::WOLF:
				drawWolf(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::RAT:
				drawRat(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;
			case EnemyType::VAMPIRE:
				drawVampire(window, 800.f - animation.getEnemyOffset(), 450.f);
				break;

			}
		}

		damageNumbers.draw(window, font);


		window.display();
	}

	return 0;
}


