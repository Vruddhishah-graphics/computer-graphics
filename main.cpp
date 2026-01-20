#include <iostream>
#include "include/Game.h"

int main() {
    std::cout << "========================================\n";
    std::cout << " Shadow Run: The Inverted Realm\n";
    std::cout << "========================================\n";

    Game game;

    if (!game.init()) {
        std::cerr << "ERROR: Game initialization failed\n";
        return -1;
    }

    game.run();
    game.shutdown();

    std::cout << "Game closed successfully\n";
    return 0;
}
