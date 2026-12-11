#ifndef FACTORYGAME_RESOURCEINFO_H
#define FACTORYGAME_RESOURCEINFO_H

#include <SFML/Graphics.hpp>
#include <string>
#include <map>
#include "ObjectGameType.h"

struct ResourceInfo {
    std::string name;
    sf::Color color;
};

inline const std::map<ObjectGameType, ResourceInfo> resourceInfo = {
    {ObjectGameType::Iron,   {"Iron", sf::Color::Cyan}},
    {ObjectGameType::Copper, {"Copper", sf::Color(184, 115, 51)}},
    {ObjectGameType::Coal,   {"Coal", sf::Color::Black}},
    {ObjectGameType::Floor,   {"Floor", sf::Color::White}},
    {ObjectGameType::Mountain,   {"Mountain", sf::Color::Blue}},

    {ObjectGameType::Miner,   {"Miner", sf::Color::Yellow}},
    {ObjectGameType::Conveyor, {"Conveyor", sf::Color(120, 120, 120)}},
    {ObjectGameType::Factory_Iron_Ingot,   {"Factory_Iron_Ingot", sf::Color(255, 192, 203)}},
    {ObjectGameType::Factory_Copper_Ingot,   {"Factory_Copper_Ingot", sf::Color(120, 192, 255)}},
    {ObjectGameType::Factory_Basis,   {"Factory_Basis", sf::Color(255, 155, 255)}},
    {ObjectGameType::Storage,   {"Storage", sf::Color(139, 0, 255)}},
};

#endif //FACTORYGAME_RESOURCEINFO_H