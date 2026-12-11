#include "UI.h"

bool UI::isInventoryOpen() const{
    return inventory;
}

bool UI::isDeleteMenuOpen() const{
    return delete_menu;
}

UI::UI(int unsigned CELL_SIZE, unsigned int WIDTH) : inventory_text(font), deleteMenu_text(font) {
    if (!font.openFromFile("../fonts/arial.ttf")) {
        throw std::runtime_error("Cannot load font");
    }

    BuildingButton::build(buttons);
    BuildingButton::del(del_buttons);

    Menu.setFillColor(sf::Color(20, 200, 20));
    Menu.setOutlineThickness(0.f);
    Menu.setSize({static_cast<float>(CELL_SIZE * 10), static_cast<float>(CELL_SIZE * 10)});
    Menu.setPosition({static_cast<float>(CELL_SIZE * (WIDTH - 10)), static_cast<float>(CELL_SIZE * (WIDTH - 10))});

    inventory_text.setCharacterSize(24);
    inventory_text.setFillColor(sf::Color::White);
    inventory_text.setPosition({static_cast<float>(CELL_SIZE * (WIDTH - 10)), static_cast<float>(CELL_SIZE * (WIDTH - 10))});

    deleteMenu_text.setString("Delete this building?");
    deleteMenu_text.setCharacterSize(24);
    deleteMenu_text.setFillColor(sf::Color::White);
    deleteMenu_text.setPosition({static_cast<float>(CELL_SIZE * (WIDTH - 10)), static_cast<float>(CELL_SIZE * (WIDTH - 10))});

    arrow.setPointCount(3);
    arrow.setPoint(0, {0.f, 0.f});
    arrow.setPoint(1, {15.f, -20.f});
    arrow.setPoint(2, {30.f, 0.f});
    arrow.setFillColor(sf::Color::Green);
    arrow.setOrigin({15.f, -10.f});
}

bool& UI::getInventory(){
    return inventory;
}

bool& UI::getDeleteMenu(){
    return delete_menu;
}