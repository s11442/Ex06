/* Place your header files (.h) here */

#ifndef BUBBLE_H
#define BUBBLE_H

#include "raylib.h"

class Bubble {
private:
    Vector2 position;
    float radius;
    Color color;
    bool active;

public:
    Bubble();
    void Draw();
    void Update();
    bool IsClicked(Vector2 mousePos);
    bool IsActive() const { return active; }
    void SetInactive() { active = false; }
};

#endif