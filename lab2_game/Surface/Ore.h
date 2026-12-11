#ifndef FACTORYGAME_ORE_H
#define FACTORYGAME_ORE_H
#include <SFML/Graphics/Color.hpp>

#include "Surface.h"
#include "../ObjectGameType.h"
class Ore : public Surface
{
private:
    ObjectGameType type;

public:
    explicit Ore(ObjectGameType type);

    sf::Color getColor() const override;
    ObjectGameType getType() const;
};


#endif //FACTORYGAME_ORE_H