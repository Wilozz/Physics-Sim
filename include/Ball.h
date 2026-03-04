#ifndef BALL_H
#define BALL_H

#include "raylib.h"

class Environment;

class Ball {
    public:
        // Parameters
        float x, y;
        float speedX, speedY;
        float radius;

        // Constructor
        Ball(float x, float y, float speedX, float speedY, float radius);

        // Methods
        void Update(Environment& env);
        void Draw();
};

#endif