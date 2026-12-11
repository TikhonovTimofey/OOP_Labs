#include "Ore.h"
#include "../ResourceInfo.h"

Ore::Ore(const ObjectGameType type) : type(type) {}


sf::Color Ore::getColor() const
{
    return resourceInfo.at(type).color;
}

ObjectGameType Ore::getType() const
{
    return type;
}

