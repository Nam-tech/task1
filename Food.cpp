#include "Food.h"
#include <iostream>

Food::Food(const TankBounds& tank) {
    pos = spawn(tank);
}

void Food::draw() const {
    std::cout << "\033[" << pos.y << ";" << pos.x << "H";
    std::cout << "*";
}

Position Food::getPosition() const {
    return pos;
}
