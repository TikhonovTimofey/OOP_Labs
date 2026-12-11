#include "Build_menu.h"

#include <iostream>


void BuildingButton::build(std::vector<BuildingButton>& buttons) {
    buttons.emplace_back(
            ObjectGameType::Miner,
            sf::Vector2f{520.f, 700.f},
            50.f,
            sf::Color::Yellow
        );

    buttons.emplace_back(
        ObjectGameType::Conveyor,
        sf::Vector2f{640.f, 700.f},
        50.f,
        sf::Color(128, 128, 128)
    );

    buttons.emplace_back(
        ObjectGameType::Storage,
        sf::Vector2f{700.f, 700.f},
        50.f,
        sf::Color(139, 0, 255)
    );

    buttons.emplace_back(
        ObjectGameType::Factory_Iron_Ingot,
        sf::Vector2f{580.f, 700.f},
        50.f,
        sf::Color(255, 192, 203)
    );

    buttons.emplace_back(
        ObjectGameType::Factory_Copper_Ingot,
        sf::Vector2f{760.f, 700.f},
        50.f,
        sf::Color(120, 192, 255)
    );

    buttons.emplace_back(
        ObjectGameType::Factory_Basis,
        sf::Vector2f{820.f, 700.f},
        50.f,
        sf::Color(255, 155, 255)
    );
}

void BuildingButton::del(std::vector<BuildingButton>& buttons) {
    buttons.emplace_back(
            ObjectGameType::None,
            sf::Vector2f{520.f, 650.f},
            50.f,
            sf::Color::Red
        );
}

void BuildingButton::allowed_buttons(std::vector<BuildingButton>& buttons, ResourceManager& manager) {
    for (auto& button : buttons) {
        button.enough_resources = true;
        switch (button.type) {
            case ObjectGameType::Miner:
                button.enough_resources = manager.probabilityRemoveResource(ObjectGameType::Iron, 1); break;
            case ObjectGameType::Conveyor:
                button.enough_resources = manager.probabilityRemoveResource(ObjectGameType::Iron, 2); break;
            case ObjectGameType::Storage:
                button.enough_resources = manager.probabilityRemoveResource(ObjectGameType::Iron, 2) &&
                    manager.probabilityRemoveResource(ObjectGameType::Copper, 2); break;
            case ObjectGameType::Factory_Iron_Ingot:
                button.enough_resources = manager.probabilityRemoveResource(ObjectGameType::Iron, 15); break;
            case ObjectGameType::Factory_Copper_Ingot:
                button.enough_resources = manager.probabilityRemoveResource(ObjectGameType::Iron_Ingot, 7) &&
                    manager.probabilityRemoveResource(ObjectGameType::Copper, 7); break;
            case ObjectGameType::Factory_Basis:

                button.enough_resources = manager.probabilityRemoveResource(ObjectGameType::Iron_Ingot, 10) &&
                                        manager.probabilityRemoveResource(ObjectGameType::Copper_Ingot, 10); break;

            default: button.enough_resources = false;
        }

    }
}