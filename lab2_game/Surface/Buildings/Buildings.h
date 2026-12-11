#ifndef FACTORYGAME_BUILDINGS_H
#define FACTORYGAME_BUILDINGS_H
#include <SFML/Graphics/Color.hpp>

#include "../../ResourceManager.h"
#include "../Surface.h"
#include "../../Direction.h"

class Tile;
class Buildings: public Surface{
public:
    explicit Buildings(ObjectGameType type): buildingsType(type) {}

    sf::Color getColor() const override;

    static std::unique_ptr<Buildings> createBuilding(
        ObjectGameType building_type, const ObjectGameType& resource_type, Direction direction, sf::Vector2i position, ResourceManager& resource_manager);

    ObjectGameType buildingsType;

    virtual void update(float dt) {};

    virtual void transferResource(std::vector<Tile>& field,int WIDTH) {}
    virtual bool tryReceiveResource(ObjectGameType type, int countResource);
};

#endif //FACTORYGAME_BUILDINGS_H