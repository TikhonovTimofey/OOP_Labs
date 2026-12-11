#ifndef FACTORYGAME_STORAGE_H
#define FACTORYGAME_STORAGE_H
#include "Buildings.h"

class Storage : public Buildings {
private:
    ResourceManager& manager;
public:
    explicit Storage(ResourceManager& manager) : Buildings(ObjectGameType::Storage), manager(manager) {}

    bool tryReceiveResource(ObjectGameType type, int countResource) override;

    void receiveResourceToManager(ObjectGameType type, int amount) const;
};


#endif //FACTORYGAME_STORAGE_H