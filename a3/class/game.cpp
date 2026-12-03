#include "game.h"
#include <iostream>
#include <vector>

Game::Game()
    : blue_champion_(100, "blue_champion", Team::blue, Position(0), 40, 0),
    red_champion_(100, "red_champion", Team::red, Position(100), 40, 25),
    red_minion_(60, "red_minion", Team::red, Position(20), 10, 30),
    dragon_(100, "dragon", Position(35), 10, 15),
    red_turret_(120, "red_turret", Team::red, Position(50), 30, 20),
    red_inhibitor_(80, "red_inhibitor", Team::red, Position(80)),
    red_nexus_(100, "red_nexus", Team::red, Position(100), red_inhibitor_),
    sword_("long_sword", 30, 10) {}

void Game::print_all_status() const {
    std::vector<const Targetable*> all;
    all.push_back(&blue_champion_);
    all.push_back(&red_champion_);
    all.push_back(&red_minion_);
    all.push_back(&dragon_);
    all.push_back(&red_turret_);
    all.push_back(&red_inhibitor_);
    all.push_back(&red_nexus_);

    for (const Targetable* t : all) t->print_status();
}

void Game::run_demo() {
    std::cout << "=== 1. initial status ===" << std::endl;
    print_all_status();

    std::cout << "\n=== 2. lane fight: kill minion ===" << std::endl;
    blue_champion_.move(20);
    while (red_minion_.is_alive()) blue_champion_.attack(red_minion_);

    std::cout << "\n=== 3. buy item ===" << std::endl;
    blue_champion_.buy(sword_);

    std::cout << "\n=== 4. jungle: kill dragon ===" << std::endl;
    blue_champion_.move(35);
    dragon_.attack(blue_champion_);
    while (dragon_.is_alive()) blue_champion_.attack(dragon_);

    std::cout << "\n=== 5. turret responds ===" << std::endl;
    blue_champion_.move(40);
    red_turret_.respond(blue_champion_);

    std::cout << "\n=== 6. destroy turret ===" << std::endl;
    while (red_turret_.is_alive()) blue_champion_.attack(red_turret_);

    std::cout << "\n=== 7. nexus is blocked ===" << std::endl;
    blue_champion_.move(80);
    blue_champion_.attack(red_nexus_);

    std::cout << "\n=== 8. destroy inhibitor ===" << std::endl;
    while (red_inhibitor_.is_alive()) blue_champion_.attack(red_inhibitor_);

    std::cout << "\n=== 9. kill champion, destroy nexus ===" << std::endl;
    blue_champion_.move(100);
    while (red_champion_.is_alive()) blue_champion_.attack(red_champion_);
    while (red_nexus_.is_alive()) blue_champion_.attack(red_nexus_);

    std::cout << "\n=== final status ===" << std::endl;
    print_all_status();
}
