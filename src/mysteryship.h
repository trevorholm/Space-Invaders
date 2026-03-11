#pragma once
#include <raylib.h>

#ifndef MYSTERYSHIP_H
#define MYSTERYSHIP_H

class MysteryShip {
    public:
        MysteryShip();
        ~MysteryShip();
        void Update();
        void Draw();
        void Spawn();
        Rectangle getRect();
        bool alive;
    private:
        Vector2 position;
        Texture2D image;
        int speed;
};

#endif