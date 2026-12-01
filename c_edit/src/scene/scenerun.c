#include "scene.h"

#include "asset.h"
#include "ui.h"
#include "render.h"

void sceneRunReady(GameVar* gameVar) {

}

void sceneRunUpdate(GameVar* gameVar) {

}

void sceneRunRender(GameVar* gameVar) {
    drawTextureClip(asset.texture[T_BUTTON], 4, 4, T_PLAY, uiRun.buttonPlay);
    drawTextureClip(asset.texture[T_BUTTON], 4, 4, T_PAUSE, uiRun.buttonPause);
    drawTextureClip(asset.texture[T_BUTTON], 4, 4, T_STOP, uiRun.buttonStop);
}

void sceneRunHandleKey(GameVar* gameVar) {

}

void sceneRunHandleMouse(GameVar* gameVar, Vector2 pos, int button) {

}
