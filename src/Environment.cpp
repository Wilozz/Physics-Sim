#include "Environment.h"

Environment::Environment(float x, float y, float width, float height, float border) 
    : x(x), y(y), width(width), height(height), border(border) {
}

void Environment::Draw() {
    DrawRectangleLinesEx({x, y, width, height}, border, DARKBROWN);
}

