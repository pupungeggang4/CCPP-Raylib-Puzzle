#ifndef FIELD_H
#define FIELD_H

#include "includes.h"
#include "types.h"
#include "shape.h"

struct Entity {
    int type;
    Vector2i posCell;
    Vector2 pos;
};

struct FieldEditor {
    int x; int y;
    Entity player;
    Entity entityList[256];
};

struct Field {
    int x; int y;
    Entity player;
    Entity entityList[256];
};

#endif
