#include "Factory.h"

#include <iostream>

void Factory::update(float dt)
{
    timer += dt;

    while (timer >= productionTime) {
        timer -= productionTime;
        if (countResources >= requiredResourcesAmount)
        {
            if (countProduct < maxCountProduct)
            {
                countResources -= requiredResourcesAmount;
                countProduct += productionAmount;
            }
        }
        isTransport = countProduct > 0;
    }
}

bool Factory::tryReceiveResource(ObjectGameType typeReceive, int countResource) {
    if (countResources >= maxRequiredResourcesAmount)
        return false;
    if (resourceType != typeReceive)
        return false;

    countResources += countResource;
    std::cout << "Fac:"<< countProduct << std::endl;
    return true;
}
