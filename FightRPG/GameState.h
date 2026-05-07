#pragma once

// =====GAME STATE=====
enum class GameState {
	BATTLE,
	VICTORY,
	GAME_OVER,
	LEVEL_UP,
	ENEMY_TURN
};

enum class EnemyType {
	GOBLIN,
	ORC,
	TROLL,
	DRAGON,
	SKELETON,
	SLIME,
	WOLF,
	RAT,
	VAMPIRE
};