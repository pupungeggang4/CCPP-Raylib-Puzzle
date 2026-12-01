#include "scene.h"

void (*sceneReadys[])(GameVar*) = {sceneEditorReady, sceneRunReady};
void (*sceneUpdates[])(GameVar*) = {sceneEditorUpdate, sceneRunUpdate};
void (*sceneRenders[])(GameVar*) = {sceneEditorRender, sceneRunRender};
void (*sceneHandleKeys[])(GameVar*) = {sceneEditorHandleKey, sceneRunHandleKey};
void (*sceneHandleMouses[])(GameVar*, Vector2, int) = {sceneEditorHandleMouse, sceneRunHandleMouse};
