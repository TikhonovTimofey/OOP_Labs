#ifndef FACTORYGAME_CONTROLLER_H
#define FACTORYGAME_CONTROLLER_H
#include "ObjectGameType.h"
#include "Tile.h"
#include "UI.h"


class Controller {
private:
    ObjectGameType selectedBuilding = ObjectGameType::None;
    Tile* last_click = nullptr;
    int rotation = 0;

public:
    void processEvents(
        sf::RenderWindow& window,
        UI& ui,
        std::vector<Tile>& field,
        unsigned int WIDTH,
        unsigned int CELL_SIZE,
        ResourceManager& resource_manager
    );

    void set_preview(sf::RenderWindow& window,
        UI& ui,
        unsigned int WIDTH,
        unsigned int CELL_SIZE);

    [[nodiscard]] ObjectGameType getSelectedBuilding() const {
        return selectedBuilding;
    }

    [[nodiscard]] int getRotation() const {
        return rotation % 4;
    }

    void right_mouse_events(std::vector<Tile>& field,
        unsigned int WIDTH,
        unsigned int CELL_SIZE,
        bool& inventory,
        bool& delete_menu,
        const sf::Event::MouseButtonPressed* mouse);

    void left_mouse_events(
        std::vector<Tile>& field,
        unsigned int WIDTH,
        unsigned int CELL_SIZE,
        bool& isInventory,
        bool& isDeleteMenu,
        const sf::Event::MouseButtonPressed* mouse,
        sf::RenderWindow& window,
        UI& ui,
        ResourceManager& resource_manager);

    void keyboard_E_events(bool& inventory);
    void keyboard_R_events(UI& ui);
    void left_click_inventory(
        bool& inventory,
        const sf::Event::MouseButtonPressed* mouse,
        sf::RenderWindow& window,
        UI& ui);
    void left_click_delete_menu(
        bool& delete_menu,
        const sf::Event::MouseButtonPressed* mouse,
        sf::RenderWindow& window,
        UI& ui);
    void build(std::vector<Tile>& field,
        unsigned int WIDTH,
        UI& ui,
        ResourceManager& resource_manager,
        Tile& current_cell,
        int x, int y);
};


#endif //FACTORYGAME_CONTROLLER_H
