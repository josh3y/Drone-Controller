#include <iostream>
#include <conio.h>
#include "position.h"

int main() {
    Position drone {5, 5};
    int width = 30, height = 10;

    std::cout << "Sterowanie: WASD. Press 'q' to quit.\n";

    while (true) {
        drawMap(drone, width, height);

        char key = _getch();
        if (key == 'q') break;

        if (key == 'w') moveUp(drone);
        else if (key == 's') moveDown(drone);
        else if (key == 'a') moveLeft(drone);
        else if (key == 'd') moveRight(drone);

        // block na wyjscie z mapy
        if (drone.x < 0) drone.x = 0;
        if (drone.y < 0) drone.y = 0;
        if (drone.x >= width) drone.x = width - 1;
        if (drone.y >= height) drone.y = height - 1;
    }

    return 0;
}