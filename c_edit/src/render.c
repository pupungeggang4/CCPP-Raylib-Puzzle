#include "render.h"

void drawText(const char* text, Vector2 pos, int size, Color color) {
    DrawTextEx(GetFontDefault(), text, pos, size, size / 10.0f, color);
}

void drawRect(Rectangle rect, Color color) {
    DrawRectangleRec(rect, color);
}

void drawTexture(Texture2D texture, Rectangle rect) {
    Vector2 pos = {rect.x, rect.y};
    DrawTextureV(texture, pos, WHITE);
}

void drawTextureClip(Texture2D texture, int x, int y, int index, Rectangle dst) {
    int sx = index % x;
    int sy = (index - sx) / x;
    Rectangle src = {
        texture.width / x * sx, texture.height / y * sy,
        texture.width / x, texture.height / y
    };
    Vector2 origin = {0, 0};
    DrawTexturePro(texture, src, dst, origin, 0, WHITE);
}
