#ifndef TYPES_H
#define TYPES_H

enum Boolean {FALSE, TRUE};
enum Direction {LEFT, RIGHT, UP, DOWN};
enum SceneName {S_EDITOR, S_RUN};

typedef struct Asset Asset;
typedef struct UIUpper UIUpper;
typedef struct UIRun UIRun;

typedef struct Vector2i Vector2i;
typedef struct Recti Recti;

typedef struct Entity Entity;
typedef struct FieldEditor FieldEditor;
typedef struct Field Field;

typedef struct GameVar GameVar;

#endif
