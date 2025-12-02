#ifndef STORAGE_H
#define STORAGE_H

#include "raylib.h"

// ќбъ€вление глобальных переменных и структур
extern Rectangle player;
extern Rectangle player2;
extern Vector2 velocity;
extern Vector2 velocity2;
extern Bullet bullets[MAX_BULLETS];
extern BrickBlock brickBlocks[NUM_BRICK_BLOCKS];
extern StoneBlock stoneBlocks[NUM_STONE_BLOCKS];
extern BushBlock bushes[NUM_BUSHES];
extern EnemyExt enemies[NUM_ENEMIES];

extern int playerLives1;
extern int playerLives2;
extern int currentTankType;
extern int currentAmmoType;
// и другие переменные по необходимости

void InitGameStorage(void);
#endif