#ifndef FACTORYGAME_TRANSPORTBUILDING_H
#define FACTORYGAME_TRANSPORTBUILDING_H
#include "Buildings.h"
#include "../../Tile.h"

class TransportBuilding : public Buildings
{
protected:
    const Direction direction = Direction::Up;
    sf::Vector2i position;

    int countProduct = 0;
    ObjectGameType productType;
    int maxCountProduct = 0;

    float timer = 0.0f;
    bool isTransport = false;

public:
    explicit TransportBuilding(ObjectGameType buildingType, ObjectGameType productType, Direction direction, sf::Vector2i position)
    : Buildings(buildingType), direction(direction), position(position), productType(productType){}

    virtual void transferResource(std::vector<Tile>& field, int WIDTH);

private:
    virtual void transferResourceDirection(std::vector<Tile> &field, int indexField);
};


#endif //FACTORYGAME_TRANSPORTBUILDING_H