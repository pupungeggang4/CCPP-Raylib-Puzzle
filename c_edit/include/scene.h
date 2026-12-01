#ifndef SCENE_H
#define SCENE_H

#include "includes.h"
#include "types.h"

void sceneEditorReady(GameVar*);
void sceneEditorUpdate(GameVar*);
void sceneEditorRender(GameVar*);
void sceneEditorHandleKey(GameVar*);
void sceneEditorHandleMouse(GameVar*, Vector2, int);

void sceneRunReady(GameVar*);
void sceneRunUpdate(GameVar*);
void sceneRunRender(GameVar*);
void sceneRunHandleKey(GameVar*);
void sceneRunHandleMouse(GameVar*, Vector2, int);

extern void (*sceneReadys[])(GameVar*);
extern void (*sceneUpdates[])(GameVar*);
extern void (*sceneRenders[])(GameVar*);
extern void (*sceneHandleKeys[])(GameVar*);
extern void (*sceneHandleMouses[])(GameVar*, Vector2, int);

#endif
