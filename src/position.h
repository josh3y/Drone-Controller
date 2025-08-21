#ifndef POSITION_H
#define POSITION_H

struct Position {
    int x;
    int y;
};

void moveUp(Position &pos);
void moveDown(Position &pos);
void moveLeft(Position &pos);
void moveRight(Position &pos);
void printPosition(const Position &pos);
void drawMap(const Position &pos, int width, int height); // NOWA FUNKCJA

#endif
