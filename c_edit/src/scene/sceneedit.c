#include "scene.h"

#include "asset.h"
#include "ui.h"
#include "render.h"

void sceneEditorReady(GameVar* gameVar) {

}

void sceneEditorUpdate(GameVar* gameVar) {

}

void sceneEditorRender(GameVar* gameVar) {
    drawTextureClip(asset.texture[T_BUTTON], 4, 4, T_PLAY, uiUpper.buttonPlay);
}

void sceneEditorHandleKey(GameVar* gameVar) {

}

void sceneEditorHandleMouse(GameVar* gameVar, Vector2 pos, int button) {

}
