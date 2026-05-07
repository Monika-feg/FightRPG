#pragma once
#include "Enemy.h"
#include "Player.h"
#include "GameState.h"
#include <string>


enum class Zone {
	FOREST,
	CAVE,
	CASTLE,
	BOSS
};

class WaveManager {
public:
	WaveManager();

	Enemy createNextWave();
	Enemy getCurrentEnemy() const;
	void handleRetry(Player& player);
	int getWaveNumber() const;
	int getZoneWave() const;
	Zone getCurrentZone() const;
	bool isBossWave() const;
	bool isGameComplete() const;
	std::string getWaveMessage(const Enemy& enemy) const;
	std::string getZoneName() const;

private:
	int waveNumber;
	Zone currentZone;
	void updateZone();
};
