#include "Ball.h"
#include "Environment.h"

#include <math.h>

Ball::Ball(float x, float y, float sX, float sY, float r) 
    : x(x), y(y), speedX(sX), speedY(sY), radius(r) {
}

void Ball::Update(Environment& env, float dt) {
    x += speedX * dt;
    y += speedY * dt;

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

void Ball::ResolveCollision(Ball& otherBall) {
    float distance = sqrt((x - otherBall.x)*(x - otherBall.x) + (y - otherBall.y)*(y - otherBall.y));
    float minDistance = radius + otherBall.radius;

    if (distance < minDistance) {


        

        float buffer = 1.01;

        // Exchange of speed
        float tempSpeedX = speedX;
        float tempSpeedY = speedY;

        speedX = otherBall.speedX;
        speedY = otherBall.speedY;
        
        otherBall.speedX = tempSpeedX;
        otherBall.speedY = tempSpeedY;

        // Unstick the Ballls
        float overlap = minDistance - distance;
        float nx = (x - otherBall.x) / distance; // Normal X - Proportion of each movement in the x direction
        float ny = (y - otherBall.y) / distance; // Normal Y - Proportion of each movement in the y direction
        


        float relVx = speedX - otherBall.speedX;
        float relVy = speedY - otherBall.speedY;

        // Dot product: if this is positive, balls are moving apart; if negative, they are moving together
        float velocityAlongNormal = relVx * nx + relVy * ny;
        if (velocityAlongNormal > 0) return;




        // Move the balls away from each other following the same direction they travelled in using nx and ny
        x -= (nx * overlap / 2) * buffer;
        y -= (ny * overlap / 2) * buffer;
        otherBall.x += (nx * overlap / 2);
        otherBall.y += (ny * overlap / 2);
    }

}
