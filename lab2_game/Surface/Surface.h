#ifndef FACTORYGAME_SURFACE_H
#define FACTORYGAME_SURFACE_H
#include <SFML/Graphics.hpp>
#include "../ObjectGameType.h"
#include "../ResourceInfo.h"

class Surface {
public:

    virtual ~Surface() = default;
    [[nodiscard]] virtual  sf::Color getColor() const = 0;

};


class BackgroundSurface {
private:
    ObjectGameType type;

public:
    BackgroundSurface(ObjectGameType type): type(type) {}

    [[nodiscard]] sf::Color getColor() const
    {
        return resourceInfo.at(type).color;
    }

    [[nodiscard]] ObjectGameType getResourceType() const
    {
        return type;
    }

    [[nodiscard]] ObjectGameType getType() const {
        return type;
    }
};


#endif //FACTORYGAME_SURFACE_H
