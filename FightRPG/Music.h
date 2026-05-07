#pragma once
#include <SFML/Audio.hpp>
#include <string>

class AudioManager {
public:
	AudioManager();
	void playMusic();
	void stopMusic();
	void playWeaponSound(const std::string& weaponName);
	void playEnemyAttackSound();
	void playShieldSound();
	void playHealSound();
	void playEnemyDieSound();
	void playLevelUpSound();
	void playVictorySound();
	void playGameOverSound();

private:
	sf::Music backgroundMusic;
	sf::SoundBuffer swordBuffer;
	sf::SoundBuffer axeBuffer;
	sf::SoundBuffer bowBuffer;
	sf::SoundBuffer enemyDieBuffer;
	sf::SoundBuffer shieldBuffer;
	sf::SoundBuffer healBuffer;
	sf::SoundBuffer enemyWeaponBuffer;
	sf::SoundBuffer levelUpBuffer;
	sf::SoundBuffer victoryBuffer;
	sf::SoundBuffer gameOverBuffer;

	sf::Sound swordSound;
	sf::Sound axeSound;
	sf::Sound bowSound;

	sf::Sound enemyDieSound;
	sf::Sound shieldSound;
	sf::Sound healSound;
	sf::Sound enemyWeaponSound;

	sf::Sound levelUpSound;
	sf::Sound victorySound;
	sf::Sound gameOverSound;
};
