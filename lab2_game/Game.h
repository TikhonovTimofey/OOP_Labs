 #ifndef FACTORYGAME_GAME_H
#define FACTORYGAME_GAME_H
#include <SFML/Graphics.hpp>
#include "UI.h"
#include "Tile.h"
#include "ResourceManager.h"
#include "Controller.h"

class Game {
private:
    sf::RenderWindow window;
    sf::Clock clock;
    Controller controller;
    UI ui;
    unsigned int CELL_SIZE;
    unsigned int WIDTH;
    std::vector<Tile> field;
    ResourceManager resource_manager;



    void update_buildings(float dt);
    void render(ObjectGameType selectedBuilding, sf::ConvexShape arrow);
    void render_inventory();
    void render_delete_menu();

public:
    Game(unsigned int CELL_SIZE, unsigned int WIDTH);
    void run();
};

#endif //FACTORYGAME_GAME_H
