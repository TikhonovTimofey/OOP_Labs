cmake_minimum_required(VERSION 3.20)

project(FactoryGame)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


find_package(SFML 3 REQUIRED COMPONENTS Graphics Window System)
add_executable(FactoryGame main.cpp
        Tile.cpp
        Tile.h
        Surface/Buildings/Buildings.cpp
        Surface/Buildings/Buildings.h
        Surface/Ore.h
        Surface/Surface.cpp
        Surface/Surface.h
        ObjectGameType.h
        Surface/Ore.cpp
        ResourceInfo.h
        ResourceManager.h
        Surface/Buildings/Conveyor.h
        Surface/Buildings/Miner.h
        Build_menu.cpp
        Build_menu.h
        Direction.h
        Surface/Buildings/Miner.cpp
        Surface/Buildings/Conveyor.cpp
        Surface/Buildings/Storage.cpp
        Surface/Buildings/Storage.h
        Surface/Buildings/TransportBuilding.cpp
        Surface/Buildings/TransportBuilding.h
        Surface/Buildings/Factory.cpp
        Surface/Buildings/Factory.h
        Surface/Buildings/Conveyor.cpp
        Game.cpp
        Game.h
        UI.cpp
        UI.h
        ResourceManager.cpp
        Controller.cpp
        Controller.h
        Surface/Buildings/FactoryAsembly.h)

target_link_libraries(FactoryGame PRIVATE
        SFML::Graphics
        SFML::Window
        SFML::System
)
