#include "storage.h"

// Определение переменных
Rectangle player;
Rectangle player2;
Vector2 velocity;
Vector2 velocity2;
Bullet bullets[MAX_BULLETS];
BrickBlock brickBlocks[NUM_BRICK_BLOCKS];
StoneBlock stoneBlocks[NUM_STONE_BLOCKS];
BushBlock bushes[NUM_BUSHES];
EnemyExt enemies[NUM_ENEMIES];

int playerLives1 = 20;
int playerLives2 = 20;
int currentTankType = 1;
int currentAmmoType = 1;

void InitGameStorage(void) {
    // Инициализация переменных, объектов
    player = (Rectangle){ ... }; // начальные позиции
    player2 = (Rectangle){ ... };
    // Инициализация массивов, например, заполнение врагов, блоков
}