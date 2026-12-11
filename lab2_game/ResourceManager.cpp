#include "ResourceManager.h"

ResourceManager::ResourceManager() {
    for (char c = 'a'; c <= 'z'; ++c) {
        resources[static_cast<ObjectGameType>(c)] = 0;
    }
    resources[static_cast<ObjectGameType>('a')] = 10;
    resources[static_cast<ObjectGameType>('b')] = 10;
    // resources[static_cast<ObjectGameType>('l')] = 10;
}
