#pragma once
#include <raylib.h>

#ifndef ALIEN_H
#define ALIEN_H

class Alien {
    public:
        Alien(int type, Vector2 position);
        void Update(int direction);
        void Draw();
        int GetType();
        static void UnloadImages();
        Rectangle getRect();
        static Texture2D alienImages[3];
        int type;
        Vector2 position;
    private:
};

#endif