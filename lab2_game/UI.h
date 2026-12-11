#ifndef FACTORYGAME_UI_H
#define FACTORYGAME_UI_H
#include <SFML/Graphics.hpp>
#include "Build_menu.h"
#include "ResourceManager.h"

class UI {
private:
    bool inventory = false;
    bool delete_menu = false;

    sf::Font font;


    sf::RectangleShape menu;

public:
    sf::Text inventory_text;
    sf::Text deleteMenu_text;
    sf::RectangleShape Menu;
    sf::ConvexShape arrow;
    std::vector<BuildingButton> buttons;
    std::vector<BuildingButton> del_buttons;
    UI(unsigned int CELL_SIZE, unsigned int WIDTH);


    bool isInventoryOpen() const;
    bool isDeleteMenuOpen() const;
    bool& getInventory();
    bool& getDeleteMenu();
};


#endif //FACTORYGAME_UI_H
