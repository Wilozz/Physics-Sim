#include "raylib.h"
#include "Ball.h"
#include "Environment.h"

int main() {
    InitWindow(1200, 1000, "Stage 1");
    SetTargetFPS(60);

    Environment room(100.0, 100.0, 600.0, 400.0);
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