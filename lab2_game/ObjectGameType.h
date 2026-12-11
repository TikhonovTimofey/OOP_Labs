#ifndef FACTORYGAME_ORETYPE_H
#define FACTORYGAME_ORETYPE_H

enum class ObjectGameType {
// Поверхность
    Floor = '0',
    Mountain = '1',
    Iron = 'a',
    Copper = 'b',
    Coal = 'c',

// Заводы
    None = '*',
    Miner = '$',
    Factory_Iron_Ingot = '@',
    Factory_Copper_Ingot = '^',
    Factory_Basis = '&',
    Conveyor = '#',
    Storage = '%',

// Продукты Производства
    Iron_Ingot = 'd',
    Copper_Ingot = 'l',
    Basis = 'k',
};

#endif //FACTORYGAME_ORETYPE_H