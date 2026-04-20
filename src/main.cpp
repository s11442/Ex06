#include "raylib.h"
#include "bubble.h"
#include <vector>
#include <string>
#include <iostream>
int main() {

    InitWindow(800, 450, "Raylib OOP");

    std::vector<Bubble> bubbles;
    int score = 0;

    SetTargetFPS(60);


    while (!WindowShouldClose()) {
        if (GetRandomValue(0, 100) < 5) { 
            bubbles.push_back(Bubble());
        }
        if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
            Vector2 mousePos = GetMousePosition();
            for (size_t i = 0; i < bubbles.size(); i++) {
                if (bubbles[i].IsClicked(mousePos)) {
                    score += 10;
                }
            }
        }
        BeginDrawing();
        ClearBackground(RAYWHITE);
        for (size_t i = 0; i < bubbles.size(); i++) {
            bubbles[i].Draw();
        }
        DrawText(("Score: " + std::to_string(score)).c_str(), 10, 10, 20, DARKGRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
