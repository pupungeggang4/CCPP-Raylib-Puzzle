#ifndef ASSET_H
#define ASSET_H

#include "includes.h"
#include "types.h"

enum TextureName {T_BUTTON, T_PLAYER, T_TILE, T_ENTITY};
enum ButtonIndex {B_PLAY, B_PAUSE, B_STOP};

struct Asset {
    Texture2D texture[128];
};

void assetLoad(Asset* asset);
void assetDispose(Asset* asset);

extern Asset asset;

#endif
