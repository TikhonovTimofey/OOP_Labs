#include "Storage.h"

bool Storage::tryReceiveResource(ObjectGameType type, int countResource)
{
    // Функция проверки что не забито хранилище в менеджере
    receiveResourceToManager(type, countResource);
    return true;
}


void Storage::receiveResourceToManager(ObjectGameType type, int amount) const
{
    manager.addResource(type, amount);
}
