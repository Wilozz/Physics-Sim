#include "raylib.h"
#include "Ball.h"
#include "Environment.h"

#include <vector>

int main() {
    std::vector<Ball> balls;


    InitWindow(800, 800, "Stage 1");
    SetTargetFPS(60);

    Environment room(0, 0, 800, 800, 20);
    Ball ball(400.0, 300.0, 4.0, 3.0, 15.0);
    
    while (!WindowShouldClose()) {
        // 1. Update: We pass the room into the ball so it knows where to bounce
        ball.Update(room);

        // 2. Draw
        BeginDrawing();
            ClearBackground(RAYWHITE);
            
            room.Draw(); // Draw the box
            ball.Draw(); // Draw the ball
            
        EndDrawing();
    }

    CloseWindow();
    return 0;
}