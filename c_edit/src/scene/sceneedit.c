#include "scene.h"

#include "asset.h"
#include "render.h"

void sceneEditorReady(GameVar* gameVar) {

}

void sceneEditorUpdate(GameVar* gameVar) {

}

void sceneEditorRender(GameVar* gameVar) {
    drawTexture(asset.texture[T_BUTTON], (Rectangle){0, 0, 160, 160});
}

void sceneEditorHandleKey(GameVar* gameVar) {

}

void sceneEditorHandleMouse(GameVar* gameVar, Vector2 pos, int button) {

}
