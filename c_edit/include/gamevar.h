#ifndef GAMEVAR_H
#define GAMEVAR_H

#include "includes.h"
#include "types.h"
#include "field.h"

struct GameVar {
    int running; Camera2D camera; float dt;
    int width; int height; float aspRatio;
    int scene; int state; int sceneNext;

    Field field;
};

extern GameVar gameVar;

#endif
