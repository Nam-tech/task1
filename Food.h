#pragma once
#include "Position.h"
#include "Spawn.h"

class Food {
private:
    Position pos;

public:
    Food(const TankBounds& tank);
    void draw() const;
    Position getPosition() const;
};
