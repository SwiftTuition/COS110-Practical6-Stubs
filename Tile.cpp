#include "Tile.h"
#include "TileException.h"

Tile::Tile(int x, int y, bool isStart, bool isEnd, char symbol) {
    // TODO: Initialize x, y, isStart, isEnd
    // TODO: If isStart is true, set symbol to 's' (override parameter)
    // TODO: Otherwise, use the symbol parameter
    // TODO: Set player to NULL
}

Tile::~Tile() {
    // TODO: Delete player if not NULL
}

char Tile::getSymbol() const {
    // TODO: Return symbol
    return ' ';
}

int Tile::getX() const {
    // TODO: Return x
    return 0;
}

int Tile::getY() const {
    // TODO: Return y
    return 0;
}

bool Tile::getIsStart() const {
    // TODO: Return isStart
    return false;
}

bool Tile::getIsEnd() const {
    // TODO: Return isEnd
    return false;
}

Player* Tile::getPlayer() const {
    // TODO: Return player pointer
    return NULL;
}

void Tile::addPlayer(Player* player) {
    // TODO: Throw TileException("Player is NULL") if player is NULL
    // TODO: Throw TileException("Tile occupied") if this->player is not NULL
    // TODO: Set this->player to player
    // TODO: Call player->setPosition(x, y)
}

void Tile::removePlayer() {
    // TODO: Set player to NULL (do NOT delete!)
}

char Tile::toChar() const {
    // TODO: If player is NULL, return symbol
    // TODO: Otherwise, return first character of player's username
    return ' ';
}
