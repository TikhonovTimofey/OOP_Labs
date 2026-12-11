#ifndef FACTORYGAME_BUILD_MENU_H
#define FACTORYGAME_BUILD_MENU_H
#include <SFML/Graphics.hpp>
#include "ObjectGameType.h"
#include "ResourceManager.h"



class BuildingButton {
public:
    sf::RectangleShape cell;
    ObjectGameType type;
    bool enough_resources = false;

    BuildingButton(ObjectGameType type, sf::Vector2f position, float size,sf::Color color): type(type) {
        cell.setSize({size, size});
        cell.setPosition(position);
        cell.setFillColor(color);
    }

    static void build(std::vector<BuildingButton>& buttons);
    static void del(std::vector<BuildingButton>& buttons);
    bool contains(sf::Vector2f position) const {return cell.getGlobalBounds().contains(position);}
    static void allowed_buttons(std::vector<BuildingButton>& buttons, ResourceManager& manager);
};


#endif //FACTORYGAME_BUILD_MENU_H
