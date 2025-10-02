#include "EndTile.h"
#include <iostream>

EndTile::EndTile(int x, int y) : Tile(x, y, false, false, 'e') {
    // TODO: Constructor body (may be empty)
}

EndTile::~EndTile() {
    // TODO: Destructor body (may be empty - parent handles cleanup)
}

void EndTile::addPlayer(Player* player) {
    // TODO: Call Tile::addPlayer(player)
    // TODO: Set player position to (-1, -1) - they've escaped!
    // TODO: Output: "<username> has escaped"
    // TODO: Set this->player to NULL
}

char EndTile::toChar() const {
    // TODO: Always return the symbol ('e')
    return 'e';
}
