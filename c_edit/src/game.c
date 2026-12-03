#include "game.h"
#include "asset.h"

#include "gamevar.h"

#include "scene.h"

void gameInit(GameVar* gameVar) {
    gameVar->width = 800; gameVar->height = 600; gameVar->aspRatio = 0.75;
    SetConfigFlags(FLAG_VSYNC_HINT);
    InitWindow(gameVar->width, gameVar->height, "Platformer Editor");
    #ifndef __APPLE__
    int mWidth = GetMonitorWidth(0); int mHeight = GetMonitorHeight(0);
    int wWidth, wHeight;
    if (mWidth * gameVar->aspRatio > mHeight) {
        wHeight = (int)(mHeight * 0.8); wWidth = (int)(wHeight / gameVar->aspRatio);
    } else {
        wWidth = (int)(mWidth * 0.8); wHeight = (int)(wWidth * gameVar->aspRatio);
    }
    SetWindowSize(wWidth, wHeight);
    SetWindowPosition((mWidth - wWidth) / 2, (mHeight - wHeight) / 2);
    #endif
    SetExitKey(KEY_GRAVE);

    assetLoad(&asset);

    gameVar->running = TRUE;
    Camera2D tempCamera = {0}; gameVar->camera = tempCamera;
    gameVar->scene = S_EDITOR;
    gameVar->sceneNext = -1;
}

void gameLoop(GameVar* gameVar) {
    gameVar->camera.zoom = GetRenderWidth() / (float)gameVar->width;
    gameVar->dt = GetFrameTime();
    gameHandleInput(gameVar);
    sceneUpdates[gameVar->scene](gameVar);
    BeginDrawing();
    BeginMode2D(gameVar->camera);
    ClearBackground(RAYWHITE);
    sceneRenders[gameVar->scene](gameVar);
    EndMode2D();
    EndDrawing();

    if (gameVar->sceneNext != -1) {
        gameVar->scene = gameVar->sceneNext;
        sceneReadys[gameVar->scene](gameVar);
        gameVar->sceneNext = -1;
    }

    if (WindowShouldClose()) gameVar->running = FALSE;
}

void gameHandleInput(GameVar* gameVar) {
    if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
        Vector2 pos = GetMousePosition();
        pos = Vector2Scale(pos, 1 / gameVar->camera.zoom);
        printf("(%.0f, %.0f)\n", pos.x, pos.y);
        sceneHandleMouses[gameVar->scene](gameVar, pos, LEFT);
    } else if (IsMouseButtonReleased(MOUSE_BUTTON_RIGHT)) {
        Vector2 pos = GetMousePosition();
        pos = Vector2Scale(pos, 1 / gameVar->camera.zoom);
        printf("(%.0f, %.0f)\n", pos.x, pos.y);
        sceneHandleMouses[gameVar->scene](gameVar, pos, RIGHT);
    }
    sceneHandleKeys[gameVar->scene](gameVar);
}

void gameEnd(GameVar* gameVar) {
    assetDispose(&asset);
    CloseWindow();
}
