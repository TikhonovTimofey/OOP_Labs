#include "TransportBuilding.h"

#include <iostream>


void TransportBuilding::transferResource(std::vector<Tile> &field, int WIDTH)
{
    if (countProduct == 0 || !isTransport) return;

    int x = position.x;
    int y = position.y;

    switch (direction) {
        case Direction::Up:    --y; break;
        case Direction::Down:  ++y; break;
        case Direction::Left:  --x; break;
        case Direction::Right: ++x; break;
    }

    int HEIGHT = static_cast<int>(field.size() / WIDTH);

    if (x < 0 || x >= WIDTH || y < 0 || y >= HEIGHT)
        return;

    transferResourceDirection(field, y * WIDTH + x);
}

void TransportBuilding::transferResourceDirection(std::vector<Tile> &field, int indexField)
{
    if (countProduct <= 0)
        return;

    Buildings* neighbor = field[indexField].getBuilding();

    if (neighbor == nullptr) {
        return;
    }

    if (neighbor->tryReceiveResource(productType, 1)) {
        countProduct--;
        std::cout << "Transport: past count="<< countProduct << std::endl;
        isTransport = false;
    }
}