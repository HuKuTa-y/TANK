#include "raylib.h"
#include "game.h"

Texture2D playerTexture;
Texture2D bulletTexture;
Texture2D map;
Texture2D bushTexture;
Texture2D stoneTexture;
Texture2D enemyTexture;
Texture2D bricks;
Texture2D bulletTextureType2;

void InitGame(void) {
    InitWindow(1400, 900, "AI Enemies");
    SetTargetFPS(60);
    DisableCursor();

    // Загрузка текстур
    playerTexture = LoadTexture("tanks.png");
    bulletTexture = LoadTexture("pull.png");
    map = LoadTexture("maps.png");
    bushTexture = LoadTexture("kust.png");
    stoneTexture = LoadTexture("fri.png");
    enemyTexture = LoadTexture("e.png");
    bricks = LoadTexture("broke.png");
    bulletTextureType2 = LoadTexture("22.png");

    // Инициализация другого состояния (например, создание игровых объектов)
    InitGameStorage();
}