#include "scene.h"

#include "asset.h"
#include "ui.h"
#include "render.h"

#include "gamevar.h"

void sceneRunReady(GameVar* gameVar) {

}

void sceneRunUpdate(GameVar* gameVar) {

}

void sceneRunRender(GameVar* gameVar) {
    Vector2 clip = {20, 20};
    drawTextureClip(asset.texture[T_BUTTON], B_PLAY, 4, clip, uiRun.buttonPlay);
    drawTextureClip(asset.texture[T_BUTTON], B_PAUSE, 4, clip, uiRun.buttonPause);
    drawTextureClip(asset.texture[T_BUTTON], B_STOP, 4, clip, uiRun.buttonStop);
}

void sceneRunHandleKey(GameVar* gameVar) {

}

void sceneRunHandleMouse(GameVar* gameVar, Vector2 pos, int button) {
    if (button == LEFT) {
        if (CheckCollisionPointRec(pos, uiRun.buttonPlay)) {
        } else if (CheckCollisionPointRec(pos, uiRun.buttonPause)) {
        } else if (CheckCollisionPointRec(pos, uiRun.buttonStop)) {
            gameVar->sceneNext = S_EDITOR;
        }
    }
}
