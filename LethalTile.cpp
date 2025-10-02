#include "LethalTile.h"

LethalTile::LethalTile(int x, int y) : Tile(x, y, false, false, '#'), Threat(200) {
    // TODO: Constructor body (may be empty)
}

void LethalTile::addPlayer(Player* player) {
    // TODO: Call Tile::addPlayer(player)
    // TODO: If harmPlayer returns true, call removePlayer()
}

int LethalTile::getDamage() {
    // TODO: Return damage (always 200)
    return 0;
}

bool LethalTile::harmPlayer(Player* player) {
    // TODO: Call player->takeDamage(this) and return the result
    return false;
}
