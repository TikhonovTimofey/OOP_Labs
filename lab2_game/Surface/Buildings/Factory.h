#ifndef FACTORYGAME_FABRIC_H
#define FACTORYGAME_FABRIC_H
#include "Buildings.h"
#include "TransportBuilding.h"

#define MAX_COUNT_PRODUCT 10

class Factory : public TransportBuilding
{
protected:
    int countResources = 0;
    int requiredResourcesAmount = 1;
    int maxRequiredResourcesAmount = 10;

    ObjectGameType resourceType;
    float productionTime = 1.0f;

    int productionAmount = 1;

public:
    explicit Factory(ObjectGameType buildingType, ObjectGameType productType, Direction direction, sf::Vector2i position, ObjectGameType resourceType)
    : TransportBuilding(buildingType, productType, direction, position), resourceType(resourceType)
    { maxCountProduct = MAX_COUNT_PRODUCT; }

    void update(float dt) override;
    bool tryReceiveResource(ObjectGameType typeReceive, int countResource) override;
};

#endif //FACTORYGAME_FABRIC_H