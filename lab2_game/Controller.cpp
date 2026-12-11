#include "Controller.h"

void Controller::processEvents(
    sf::RenderWindow& window,
    UI& ui,
    std::vector<Tile>& field,
    unsigned int WIDTH,
    unsigned int CELL_SIZE,
    ResourceManager& resource_manager)
{
    bool& is_delete_menu = ui.getDeleteMenu();
    bool& is_inventory = ui.getInventory();


    while (auto event = window.pollEvent()) {

        if (event->is<sf::Event::Closed>()) {
            window.close();
            break;
        }

        if (const auto* mouse = event->getIf<sf::Event::MouseButtonPressed>()) {
            if (mouse->button == sf::Mouse::Button::Right) {
                right_mouse_events(field, WIDTH, CELL_SIZE, is_inventory, is_delete_menu, mouse);
            }
            else if (mouse->button == sf::Mouse::Button::Left) {
                left_mouse_events(field, WIDTH, CELL_SIZE,
                                  is_inventory,is_delete_menu, mouse,
                                  window,ui,resource_manager);
            }
        }

        else if (const auto* keyboard = event->getIf<sf::Event::KeyPressed>()) {
            if (keyboard->code == sf::Keyboard::Key::E) {
                keyboard_E_events(is_inventory);
            }

            if (keyboard->code == sf::Keyboard::Key::R) {
                keyboard_R_events(ui);
            }
        }
    }
}


void Controller::set_preview(
        sf::RenderWindow& window,
        UI& ui,
        unsigned int WIDTH,
        unsigned int CELL_SIZE){

    if (selectedBuilding != ObjectGameType::None) {
        sf::Vector2i mousePosition = sf::Mouse::getPosition(window);

        unsigned int x = mousePosition.x / CELL_SIZE;
        unsigned int y = mousePosition.y / CELL_SIZE;

        if (x >= 0 && x < WIDTH && y >= 0 && y < WIDTH) {
            ui.arrow.setPosition({static_cast<float>(x * CELL_SIZE) +
            static_cast<float>(CELL_SIZE) / 2.0f, static_cast<float>(y * CELL_SIZE) +
            static_cast<float>(CELL_SIZE) / 2.0f});
        }
    }
}


void Controller::right_mouse_events(
        std::vector<Tile>& field,
        unsigned int WIDTH,
        unsigned int CELL_SIZE,
        bool& inventory,
        bool& delete_menu,
        const sf::Event::MouseButtonPressed* mouse
        ) {

    if (delete_menu){ delete_menu = false; rotation = 0;}
    if (inventory){ inventory = false; rotation = 0;}
    if (selectedBuilding != ObjectGameType::None) {selectedBuilding = ObjectGameType::None; return;}

    int mouseX = mouse->position.x;
    int mouseY = mouse->position.y;

    if (mouseX < 0 || mouseX >= WIDTH * CELL_SIZE || mouseY < 0 || mouseY >= WIDTH * CELL_SIZE) {
        return;
    }

    int x = mouseX / CELL_SIZE;
    int y = mouseY / CELL_SIZE;

    if (field[y * WIDTH + x].building != nullptr) {
        delete_menu = true;
        last_click = &field[y * WIDTH + x];
    }
}


void Controller::left_mouse_events(
        std::vector<Tile>& field,
        unsigned int WIDTH,
        unsigned int CELL_SIZE,
        bool& isInventory,
        bool& isDeleteMenu,
        const sf::Event::MouseButtonPressed* mouse,
        sf::RenderWindow& window,
        UI& ui,
        ResourceManager& resource_manager) {

    //запрет ставить блоки на блоки, строительство постройки
    if (selectedBuilding != ObjectGameType::None) {
         int mouseX = mouse->position.x;
         int mouseY = mouse->position.y;

         if (mouseX < 0 || mouseX >= WIDTH * CELL_SIZE || mouseY < 0 || mouseY >= WIDTH * CELL_SIZE) {
             return;
         }

         int x = mouseX / CELL_SIZE;
         int y = mouseY / CELL_SIZE;


        Tile& current_cell = field[y * WIDTH + x];
        build(field, WIDTH, ui, resource_manager, current_cell, x, y);
     }
     //выбор типа построкйи
    if (isInventory) {
        left_click_inventory(isInventory, mouse, window,ui);
     }
    //удаление постройки
    if (isDeleteMenu) {
        left_click_delete_menu(isDeleteMenu, mouse, window, ui);
     }
}


void Controller::build(std::vector<Tile>& field,
                       unsigned int WIDTH,
                       UI& ui,
                       ResourceManager& resource_manager,
                       Tile& current_cell,
                       int x, int y) {

    if (current_cell.building == nullptr) {
        if (selectedBuilding == ObjectGameType::Miner && current_cell.background_surface->getType() == ObjectGameType::Floor) {
            return;
        }
        current_cell.building = Buildings::createBuilding(
            static_cast<ObjectGameType>(selectedBuilding),
            current_cell.background_surface->getResourceType(),
            static_cast<Direction>(rotation),
            sf::Vector2i {x, y},
            resource_manager);

        current_cell.cell.setFillColor(field[y * WIDTH + x].building->getColor());
        resource_manager.buy_building(selectedBuilding);

        selectedBuilding = ObjectGameType::None;
        rotation = 0;
        ui.arrow.setRotation(sf::degrees(0));
    }
}


void Controller::left_click_inventory(
        bool& inventory,
        const sf::Event::MouseButtonPressed* mouse,
        sf::RenderWindow& window,
        UI& ui) {

    sf::Vector2f mousePosition = window.mapPixelToCoords(mouse->position);
    for (const auto& button : ui.buttons) {
        //хватит ли ресурсов?
        if (button.contains(mousePosition) && button.enough_resources) {
            selectedBuilding = button.type;
            inventory = !inventory;
            break;
        }
    }
}


void Controller::left_click_delete_menu(
        bool& delete_menu,
        const sf::Event::MouseButtonPressed* mouse,
        sf::RenderWindow& window,
        UI& ui) {

    sf::Vector2f mousePosition = window.mapPixelToCoords(mouse->position);
    for (const auto& button : ui.del_buttons) {
        if (button.contains(mousePosition)) {
            // delete last_click->building;
            last_click->building = nullptr;
            last_click->cell.setFillColor(last_click->background_surface->getColor());
            delete_menu = !delete_menu;
            break;
        }
    }
}


void Controller::keyboard_E_events(bool& inventory) {
    inventory = !inventory;
}

void Controller::keyboard_R_events(UI& ui) {
    if (selectedBuilding != ObjectGameType::None) {
        rotation++;
        ui.arrow.setRotation(sf::degrees(90.f * rotation));
    }
}