#ifndef FACTORYGAME_TILE_H
#define FACTORYGAME_TILE_H
#include "Surface/Buildings/Buildings.h"
#include <memory>
#include <vector>
#include <SFML/Graphics.hpp>
#include "Surface/Surface.h"

class Buildings;

class Tile {
public:
    std::unique_ptr<Buildings> building;

    sf::RectangleShape cell;
    std::unique_ptr<BackgroundSurface> background_surface;

    Tile(std::unique_ptr<BackgroundSurface> surface, float size);

    // Деструктор
    ~Tile();

    // Перемещение объектов Tile
    Tile(Tile&& other) noexcept;
    Tile& operator=(Tile&& other) noexcept;

    // Запрещаем копирование
    Tile(const Tile&) = delete;
    Tile& operator=(const Tile&) = delete;

    void removeBuilding();
    void updateColor();

    static void make_map(
        unsigned int CELL_SIZE,
        unsigned int WIDTH,
        std::vector<Tile>& field
    );

    Buildings* getBuilding() const;
};

#endif // FACTORYGAME_TILE_H