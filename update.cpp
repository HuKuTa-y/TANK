#include "raylib.h"
#include "storage.h"
#include "game.h"

void UpdateGame(void) {
    float deltaTime = GetFrameTime();

    // Обновление таймеров, логики, обработки ввода, стрельбы и т.п.
    ProcessInput(deltaTime);
    UpdateBullets(deltaTime);
    UpdateEnemies(deltaTime);
    UpdatePlayerPositions(deltaTime);
    HandleCollisions();

    // Обновление состояния врагов и прочего
    UpdateEnemiesLogic(deltaTime);
}