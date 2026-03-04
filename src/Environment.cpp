#include "Environment.h"

Environment::Environment(float x, float y, float width, float height) 
    : x(x), y(y), width(width), height(height) {
}

void Environment::Draw() {
    DrawRectangleLinesEx({x, y, width, height}, 5, WHITE);
}

