#include "raylib.h"
#include "Ball.h"
#include "Environment.h"
#include "Button.h"

#include <random>
#include <vector>

#define BALL_RADIUS 15

int main() {
    std::vector<Ball> balls;
    std::random_device rd;
    std::mt19937 gen(rd());

    InitWindow(800, 800, "Stage 1");
    SetTargetFPS(60);

    Button newBallButton(650, 30, 100, 40, "New Ball");

    Environment room(0, 0, 800, 800, 20);
    
    newBallButton.onClick = [&]() {
        std::uniform_real_distribution<float> distXPos(room.x + room.border, room.x + room.width - room.border);        
        std::uniform_real_distribution<float> distYPos(room.y + room.border, room.y + room.height - room.border);        
        std::uniform_real_distribution<float> distSpeed(1, 6);

        float startX = distXPos(gen);
        float startY = distYPos(gen);
        float startXSpeed = distSpeed(gen);
        float startYSpeed = distSpeed(gen);

        balls.push_back(Ball(startX, startY, startXSpeed, startYSpeed, BALL_RADIUS));
    };

    while (!WindowShouldClose()) {
        newBallButton.Update();

        for (auto& ball : balls) {
            ball.Update(room);
        }

        // Draw background
        BeginDrawing();
            ClearBackground(RAYWHITE);
            newBallButton.Draw();
            
            room.Draw(); 
            for (auto& ball : balls) {
                ball.Draw();
            }
            
        EndDrawing();
    }

    CloseWindow();
    return 0;
}