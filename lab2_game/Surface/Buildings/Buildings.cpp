#include <SFML/Graphics.hpp>
#include "../../Direction.h"
#include "Buildings.h"
#include "Miner.h"
#include "Conveyor.h"
#include "Factory.h"
#include "FactoryAsembly.h"
#include "Storage.h"

sf::Color Buildings::getColor() const
{
    return resourceInfo.at(buildingsType).color;
}


std::unique_ptr<Buildings> Buildings::createBuilding(
    ObjectGameType building_type, const ObjectGameType& resourceType, Direction direction, sf::Vector2i position, ResourceManager& resource_manager) {

    switch (building_type) {
        case ObjectGameType::Miner:
            return std::make_unique<Miner>(resourceType, direction, position);

        case ObjectGameType::Factory_Iron_Ingot:
            return std::make_unique<Factory>(ObjectGameType::Factory_Iron_Ingot, ObjectGameType::Iron_Ingot, direction, position, ObjectGameType::Iron);

        case ObjectGameType::Factory_Copper_Ingot:
            return std::make_unique<Factory>(ObjectGameType::Factory_Copper_Ingot, ObjectGameType::Copper_Ingot, direction, position, ObjectGameType::Copper);

        case ObjectGameType::Factory_Basis:
            return std::make_unique<FactoryAsembly>(ObjectGameType::Factory_Basis, ObjectGameType::Basis, direction, position, ObjectGameType::Iron_Ingot, ObjectGameType::Copper_Ingot, ObjectGameType::Coal);

        case ObjectGameType::Conveyor:
            return std::make_unique<Conveyor>(direction, position);

        case ObjectGameType::Storage:
            return std::make_unique<Storage>(resource_manager);

        default:
            return nullptr;
    }
}

bool Buildings::tryReceiveResource(ObjectGameType type, int countResource)
{
    return false;
}
