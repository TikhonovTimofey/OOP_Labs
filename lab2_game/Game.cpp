#include "Game.h"
#include <iostream>


Game::Game(unsigned int CELL_size, unsigned int width): CELL_SIZE(CELL_size), WIDTH(width), ui(CELL_size, width){
    window.create(sf::VideoMode({CELL_SIZE * WIDTH, CELL_SIZE * WIDTH}),"Factory Game");
    window.setFramerateLimit(60);
    field.reserve(WIDTH * WIDTH);
    Tile::make_map(CELL_SIZE, WIDTH, field);
}


void Game::run() {
    while (window.isOpen()) {

        controller.processEvents(window, ui, field, WIDTH, CELL_SIZE, resource_manager);

        if (!window.isOpen())
            break;
        //предпросмотр
        controller.set_preview(window,ui, WIDTH, CELL_SIZE);

        window.clear();

        update_buildings(clock.restart().asSeconds());
        render(controller.getSelectedBuilding(), ui.arrow);
    }
}

void Game::update_buildings(float dt) {
    for (auto& tile : field) {
        Buildings* building = tile.getBuilding();

        if (building != nullptr) {
            building->transferResource(field, WIDTH);
            building->update(dt);
        }
    }
}


void Game::render(ObjectGameType selectedBuilding, sf::ConvexShape arrow) {
    for (const auto& tile : field) {
        window.draw(tile.cell);
    }

    if (selectedBuilding != ObjectGameType::None) {
        window.draw(arrow);
    }

    if (ui.getInventory()) {
        render_inventory();
    }

    if (ui.getDeleteMenu()) {
        render_delete_menu();
    }
    window.display();
}


void Game::render_inventory() {
    window.draw(ui.Menu);
    ui.inventory_text.setString("Iron: " + std::to_string(resource_manager.getAmount(ObjectGameType::Iron)) + "\n" +
                      "Copper: " + std::to_string(resource_manager.getAmount(ObjectGameType::Copper)) + "\n" +
                      "Coal: " + std::to_string(resource_manager.getAmount(ObjectGameType::Coal)) + "\n" +
                      "Iron_Ingot: " + std::to_string(resource_manager.getAmount(ObjectGameType::Iron_Ingot)) + "\n" +
                      "Copper_Ingot: " + std::to_string(resource_manager.getAmount(ObjectGameType::Copper_Ingot)) + "\n" +
                      "Bazis: " + std::to_string(resource_manager.getAmount(ObjectGameType::Basis)) + "\n");

    //Доступна кнопка или нет
    BuildingButton::allowed_buttons(ui.buttons, resource_manager);
    for (auto& button : ui.buttons) {
        if (!button.enough_resources) {
            button.cell.setFillColor(sf::Color(100, 100, 100));
        }
        else {
            button.cell.setFillColor(resourceInfo.at(button.type).color);
        }
        window.draw(button.cell);
    }
    window.draw(ui.inventory_text);
}


void Game::render_delete_menu() {
    window.draw(ui.Menu);

    for (const auto& button : ui.del_buttons) {
        window.draw(button.cell);
    }
    window.draw(ui.deleteMenu_text);
}