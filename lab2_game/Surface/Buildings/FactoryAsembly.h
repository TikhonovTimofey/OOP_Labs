#ifndef FACTORYGAME_FACTORYASEMBLY_H
#define FACTORYGAME_FACTORYASEMBLY_H
#include <iostream>

#include "Factory.h"

class FactoryAsembly: public Factory{
private:
    int countResources2 = 0;
    int requiredResourcesAmount2 = 1;
    int maxRequiredResourcesAmount2 = 10;

    int countResources3 = 0;
    int requiredResourcesAmount3 = 1;
    int maxRequiredResourcesAmount3 = 10;

    ObjectGameType resourceType2;
    ObjectGameType resourceType3;
public:
    explicit FactoryAsembly(
        ObjectGameType buildingType,
        ObjectGameType productType,
        Direction direction,
        sf::Vector2i position,
        ObjectGameType resourceType1,
        ObjectGameType resourceType2,
        ObjectGameType resourceType3)
    : Factory(buildingType, productType, direction, position, resourceType1), resourceType2(resourceType2), resourceType3(resourceType3)
    { maxCountProduct = MAX_COUNT_PRODUCT; }

    void update(float dt) override {
        timer += dt;

        while (timer >= productionTime) {
            timer -= productionTime;
            if (countResources >= requiredResourcesAmount && countResources2 >= requiredResourcesAmount2 && countResources3 >= requiredResourcesAmount3)
            {
                if (countProduct < maxCountProduct)
                {
                    countResources -= requiredResourcesAmount;
                    countResources2 -= requiredResourcesAmount2;
                    countResources3 -= requiredResourcesAmount3;
                    countProduct += productionAmount;
                }
            }
            isTransport = countProduct > 0;
        }
    };

    bool tryReceiveResource(ObjectGameType typeReceive, int countReceiveResource) override {
        if (typeReceive == resourceType) {
            return addResource(countResources, maxRequiredResourcesAmount, countReceiveResource);
        }
        if (typeReceive == resourceType2) {
            return addResource(countResources2, maxRequiredResourcesAmount2, countReceiveResource);
        }
        if (typeReceive == resourceType3) {
            return addResource(countResources3, maxRequiredResourcesAmount3, countReceiveResource);
        }
        return true;
    }

    [[nodiscard]] bool addResource(int& countResource, int maxRequiredResources, int countReceiveResource) const {
        if (countResource >= maxRequiredResources)
            return false;
        std::cout << "Assem:"<< countResources<< countResources2 << countResources3 << std::endl;
        countResource += countReceiveResource;
        return true;
    }
};

#endif //FACTORYGAME_FACTORYASEMBLY_H
