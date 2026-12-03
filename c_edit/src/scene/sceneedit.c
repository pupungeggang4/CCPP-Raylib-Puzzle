#include "scene.h"

#include "asset.h"
#include "ui.h"
#include "render.h"

#include "gamevar.h"

void sceneEditorReady(GameVar* gameVar) {

}

void sceneEditorUpdate(GameVar* gameVar) {

}

void sceneEditorRender(GameVar* gameVar) {
    Vector2 clip = {20, 20};
    drawTextureClip(asset.texture[T_BUTTON], B_PLAY, 4, clip, uiUpper.buttonPlay);
}

void sceneEditorHandleKey(GameVar* gameVar) {

}

void sceneEditorHandleMouse(GameVar* gameVar, Vector2 pos, int button) {
    if (button == LEFT) {
        if (CheckCollisionPointRec(pos, uiUpper.buttonPlay)) {
            gameVar->sceneNext = S_RUN;
        }
    }
}
