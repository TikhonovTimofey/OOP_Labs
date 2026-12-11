#include "Tile.h"
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <utility>

// Конструктор
Tile::Tile(
    std::unique_ptr<BackgroundSurface> surface,
    float size
) : background_surface(std::move(surface)) {

    cell.setSize({size, size});

    cell.setFillColor(background_surface->getColor());

    cell.setOutlineColor(sf::Color(100, 100, 100));
    cell.setOutlineThickness(-1.f);
}

// Деструктор
Tile::~Tile() = default;

// Конструктор перемещения
Tile::Tile(Tile&& other) noexcept = default;

// Оператор перемещающего присваивания
Tile& Tile::operator=(Tile&& other) noexcept = default;


// Получение указателя на постройку
Buildings* Tile::getBuilding() const {
    return building.get();
}


// Удаление постройки
void Tile::removeBuilding() {
    building.reset();
}


// Обновление цвета клетки
void Tile::updateColor() {
    cell.setFillColor(background_surface->getColor());
}


// Загрузка карты
void Tile::make_map(
    unsigned int CELL_SIZE,
    unsigned int WIDTH,
    std::vector<Tile>& field
) {
    std::ifstream in("../map");

    if (!in.is_open()) {
        throw std::runtime_error("Cannot open map file");
    }

    char symbol;

    field.reserve(WIDTH * WIDTH);

    for (int y = 0; y < WIDTH; y++) {
        for (int x = 0; x < WIDTH; x++) {

            if (!(in >> symbol)) {
                throw std::runtime_error("Invalid map file");
            }

            field.emplace_back(
                std::make_unique<BackgroundSurface>(
                    static_cast<ObjectGameType>(symbol)
                ),
                CELL_SIZE
            );

            field.back().cell.setPosition({
                float(x * CELL_SIZE),
                float(y * CELL_SIZE)
            });
        }
    }
}