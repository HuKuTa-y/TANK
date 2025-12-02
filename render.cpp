#include "raylib.h"
#include "storage.h"
#include "game.h"

void RenderGame(void) {
    float deltaTime = GetFrameTime();

    BeginDrawing();
    ClearBackground(RAYWHITE);

    // Рисуем карту, игроков, врагов, пули, блоки и т.д.
    DrawGameObjects();

    // Отрисовка таймеров, жизней, прогрессов
    DrawGameUI();

    EndDrawing();
}