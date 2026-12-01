#include "asset.h"

Asset asset = {0};

void assetLoad(Asset* asset) {
    asset->texture[T_BUTTON] = LoadTexture("asset/image/button.png");
}

void assetDispose(Asset* asset) {
    for (int i = 0; i < 128; i++) {
        if (asset->texture[i].id > 0) UnloadTexture(asset->texture[i]);
    }
}
