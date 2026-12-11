#ifndef FACTORYGAME_CONVEYOR_H
#define FACTORYGAME_CONVEYOR_H
#include "TransportBuilding.h"

#define MAX_COUNT_PRODUCT 1

class Tile;
class Conveyor : public TransportBuilding {
private:
    float speedTransport = 1.0f;

public:
    Conveyor(Direction direction, sf::Vector2i position)
    : TransportBuilding(ObjectGameType::Conveyor, ObjectGameType::None, direction, position)
    { isTransport = true; maxCountProduct = MAX_COUNT_PRODUCT; }

    void update(float dt) override;

    bool tryReceiveResource(ObjectGameType typeReceive, int countResource) override;
};



#endif //FACTORYGAME_CONVEYOR_H