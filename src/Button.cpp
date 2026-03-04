#include "Button.h"

Button::Button(float x, float y, float width, float height, std::string label) :
    rect({x, y, width, height}), text(label) {}

void Button::Update() {
    if (CheckCollisionPointRec(GetMousePosition(), rect)) {
        if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
            if (onClick) {
                onClick();
            }
        }
    }
}

void Button::Draw() {
    DrawRectangleRec(rect, LIGHTGRAY);
    DrawRectangleLinesEx(rect, 2, BLACK);
    DrawText(text.c_str(), rect.x + 10, rect.y + 10, 20, DARKGRAY);
}

