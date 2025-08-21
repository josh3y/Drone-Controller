#include <iostream>
#include <cstdlib>
#include "position.h"

void moveUp(Position &pos) {
    pos.y--;
}

void moveDown(Position &pos) {
    pos.y++;
}

void moveLeft(Position &pos) {
    pos.x--;
}

void moveRight(Position &pos) {
    pos.x++;
}

void printPosition(const Position &pos) {
    std::cout << "Drone position: (" << pos.x << ", " << pos.y << ")" << std::endl;
}

void drawMap(const Position &pos, int width, int height) {
    // czyścimy ekran (Windows: cls, Linux/Mac: clear)
    system("cls");
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            if (x == pos.x && y == pos.y) {
                std::cout << "O"; // dron
            } else {
                std::cout << "."; // puste pole
            }
        }
        std::cout << "\n";
    }
    std::cout << "Drone position: (" << pos.x << ", " << pos.y << ")\n";
}
