#include "Miner.h"
#include <iostream>

void Miner::update(float dt)
{
    timer += dt;
    while (timer >= productionTime){
        timer -= productionTime;
        if (countProduct < maxCountProduct)
        {
            countProduct += productionAmount;
            std::cout << "Miner:"<< countProduct << std::endl;
        }
        isTransport = countProduct > 0;
    }
}
