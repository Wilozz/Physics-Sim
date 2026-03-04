#ifndef ENVIRONMENT_H
#define ENVIRONMENT_H

#include "raylib.h"

class Environment {
    public:
        float x, y;
        float width, height;
        float border;

    // x and y should be the coordinates of the top left corner
    Environment(float x, float y, float width, float height, float border);

    void Draw();
};

#endif