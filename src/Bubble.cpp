// Place your implementation (.cpp) files here
#include "bubble.h"
#include <stdlib.h>

Bubble::Bubble() {
    position = {(float)(rand() % 800), (float)(rand() % 450)};
    radius = (float)(rand() % 30 + 10);
    color = { (unsigned char)(rand()%255), (unsigned char)(rand()%255), (unsigned char)(rand()%255), 255 };
    active = true;
}

void Bubble::Draw() {
    if (active) {
        DrawCircleV(position, radius, color);
    }
}

void Bubble::Update() {
    if (active) {
        position.y -= 1.0f; 

        if (position.y + radius < 0) {
            active = false;
        }
    }
}

bool Bubble::IsClicked(Vector2 mousePos) {
    if (active && CheckCollisionPointCircle(mousePos, position, radius)) {
        active = false;
        return true;
    }
    return false;
}