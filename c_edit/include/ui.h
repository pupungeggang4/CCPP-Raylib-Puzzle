#ifndef UI_H
#define UI_H

#include "includes.h"
#include "types.h"

struct UIUpper {
    Rectangle buttonPlay;
};

struct UIRun {
    Rectangle buttonPlay;
    Rectangle buttonPause;
    Rectangle buttonStop;
};

extern UIUpper uiUpper;
extern UIRun uiRun;

#endif
