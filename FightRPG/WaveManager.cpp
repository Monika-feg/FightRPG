#include "WaveManager.h"

WaveManager::WaveManager() : waveNumber(1), currentZone(Zone::FOREST) {}

void WaveManager::updateZone() {
    if (waveNumber <= 5)
        currentZone = Zone::FOREST;
    else if (waveNumber <= 10)
        currentZone = Zone::CAVE;
    else if (waveNumber <= 15)
        currentZone = Zone::CASTLE;
    else
        currentZone = Zone::BOSS;
}

Enemy WaveManager::createNextWave() {
    waveNumber++;
    updateZone();
    return getCurrentEnemy();
}

Enemy WaveManager::getCurrentEnemy() const {
    switch (currentZone) {
    case Zone::FOREST: {
// Våg 1-5, goblin level 1-2
        std::string easy[] = { "Goblin", "Slime", "Rat" };
		std::string name = easy[std::rand() % 3];
		return Enemy(name, 1 + (waveNumber / 3), 10 * waveNumber);
    } 
       
    case Zone::CAVE: {
    // Våg 6-10, orc level 3-4
		std::string medium[] = { "Orc", "Skeleton", "Wolf" };
		std::string name = medium[std::rand() % 3];
        return Enemy(name, 3 + ((waveNumber - 5) / 3), 25 * waveNumber);
    }
        
    case Zone::CASTLE: {
  // Våg 11-15, troll level 5-6
		std::string hard[] = { "Troll", "Vampire" };
		std::string name = hard[std::rand() % 2];
        return Enemy(name, 5 + ((waveNumber - 10) / 3), 30 * waveNumber);
    }
      
    case Zone::BOSS:
        // Dragon level 8
        return Enemy("Dragon", 8, 300);

    default:
        return Enemy("Goblin", 1, 50);
    }
}

void WaveManager::handleRetry(Player& player) {
    revivePlayer(player);
}

int WaveManager::getWaveNumber() const {
    return waveNumber;
}

int WaveManager::getZoneWave() const {
    if (currentZone == Zone::FOREST) return waveNumber;
    else if (currentZone == Zone::CAVE) return waveNumber - 5;
    else if (currentZone == Zone::CASTLE) return waveNumber - 10;
    else return 1;
}

Zone WaveManager::getCurrentZone() const {
    return currentZone;
}

bool WaveManager::isBossWave() const {
    return currentZone == Zone::BOSS;
}

bool WaveManager::isGameComplete() const {
    return waveNumber > 16;
}

std::string WaveManager::getZoneName() const {
    switch (currentZone) {
    case Zone::FOREST: return "Forest";
    case Zone::CAVE:   return "Cave";
    case Zone::CASTLE: return "Castle";
    case Zone::BOSS:   return "Final Boss";
    default:           return "";
    }
}

std::string WaveManager::getWaveMessage(const Enemy& enemy) const {
    if (isBossWave())
        return "FINAL BOSS! " + enemy.getCharacterName() + " appears!";
    return getZoneName() + " - Wave " + std::to_string(getZoneWave()) +
        "/5! A " + enemy.getCharacterName() + " appears!";
}