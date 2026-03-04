#ifndef BUTTON_H
#define BUTTON_H

#include "raylib.h"
#include <string>
#include <functional>

class Button {
    public:
        Rectangle rect;
        std::string text;
        
        std::function<void()> onClick;

        Button(float x, float y, float width, float height, std::string label);

        void Update();
        void Draw();
};

#endif