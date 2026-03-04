#include "Ball.h"
#include "Environment.h"

Ball::Ball(float x, float y, float sX, float sY, float r) 
    : x(x), y(y), speedX(sX), speedY(sY), radius(r) {
}

void Ball::Update(Environment& env) {
    x += speedX;
    y += speedY;

    // Right wall
    if (x + radius >= env.x + env.width - env.border) {
        speedX *= -1;
        x = env.x + env.width - env.border - radius;
    }

    // Left wall
    if (x - radius <= env.x + env.border) {
        speedX *= -1;
        x = env.x + env.border + radius;
    }

    // Top wall
    if (y - radius <= env.y + env.border) {
        speedY *= -1;
        y = env.y + env.border + radius;
    }

    // Bottom wall
    if (y + radius >= env.y + env.height - env.border) {
        speedY *= -1;
        y = env.y + env.height - env.border - radius;
    }

}

void Ball::Draw() {
    DrawCircle((int) x, (int) y, radius, BLUE);
}
