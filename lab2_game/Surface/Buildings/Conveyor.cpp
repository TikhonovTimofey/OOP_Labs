#include "Conveyor.h"

#include <iostream>

void Conveyor::update(float dt)
{
    if (countProduct == 0) return;

    timer += dt;
    if (timer >= speedTransport)
    {
        timer = speedTransport;
        isTransport = true;
    }
}

bool Conveyor::tryReceiveResource(ObjectGameType typeReceive, int countResource) {
    if (countProduct >= maxCountProduct)
        return false;

    countProduct += countResource;
    productType = typeReceive;
    std::cout << "Con add:"<< countProduct << std::endl;
    return true;
}