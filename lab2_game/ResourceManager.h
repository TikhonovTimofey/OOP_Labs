#ifndef FACTORYGAME_RESOURCEMANAGER_H
#define FACTORYGAME_RESOURCEMANAGER_H

#include "ResourceInfo.h"

class ResourceManager {
private:
    std::map<ObjectGameType, int> resources;

public:
    ResourceManager();
    void addResource(ObjectGameType type, int amount) {
        resources[type] += amount;
    }

    void removeResource(ObjectGameType type, int amount) {
        resources[type] -= amount;
    }


    void buy_building(ObjectGameType type) {
        switch (type) {
            case ObjectGameType::Miner:
                removeResource(ObjectGameType::Iron, 1); break;
            case ObjectGameType::Conveyor:
                removeResource(ObjectGameType::Iron, 2); break;
            case ObjectGameType::Storage:
                removeResource(ObjectGameType::Iron, 2);
                removeResource(ObjectGameType::Copper, 2); break;
            case ObjectGameType::Factory_Iron_Ingot:
                removeResource(ObjectGameType::Iron, 15); break;
            case ObjectGameType::Factory_Copper_Ingot:
                removeResource(ObjectGameType::Iron_Ingot, 7);
                removeResource(ObjectGameType::Copper, 7);break;
            case ObjectGameType::Basis:
                removeResource(ObjectGameType::Iron_Ingot, 10);
                removeResource(ObjectGameType::Copper_Ingot, 10);break;

            default: break;
        }
    }

    bool probabilityRemoveResource(ObjectGameType type, int amount){
        if (resources[type] < amount)
            return false;
        return true;
    }

    int getAmount(ObjectGameType type) const {
        auto it = resources.find(type);

        if (it == resources.end())
            return 0;

        return it->second;
    }
};

#endif //FACTORYGAME_RESOURCEMANAGER_H