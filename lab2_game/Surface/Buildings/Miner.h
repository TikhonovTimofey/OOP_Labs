#ifndef FACTORYGAME_MINER_H
#define FACTORYGAME_MINER_H
#include "TransportBuilding.h"

#define MAX_COUNT_PRODUCT 10
#define PRODUCTION_TIME 1.0f
#define PRODUCTION_AMOUNT 1

class Tile;
class Miner : public TransportBuilding {
private:
    float productionTime = PRODUCTION_TIME;
    int productionAmount = PRODUCTION_AMOUNT;

public:
    explicit Miner(ObjectGameType productType, Direction direction, sf::Vector2i position)
    : TransportBuilding(ObjectGameType::Miner, productType, direction, position)
    { maxCountProduct = MAX_COUNT_PRODUCT; }

    void update(float dt) override;
};

#endif //FACTORYGAME_MINER_H