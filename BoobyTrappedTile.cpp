#include "BoobyTrappedTile.h"
#include "TileException.h"
#include <iostream>

BoobyTrappedTile::BoobyTrappedTile(int x, int y, int damage)
    : Tile(x, y, false, false, 'x'), Threat(damage) {
    // TODO: Initialize damageReduction to 0
}

void BoobyTrappedTile::addPlayer(Player* player) {
    // TODO: Use try-catch block
    // TODO: In try: Call Tile::addPlayer(player)
    // TODO: In try: If harmPlayer returns true, call removePlayer()
    // TODO: In catch(TileException& e): Output "Failed to harm player"
}

int BoobyTrappedTile::getDamage() {
    // TODO: Calculate effective damage = damage - damageReduction
    // TODO: Increase damageReduction by 10
    // TODO: Return effective damage
    return 0;
}

bool BoobyTrappedTile::harmPlayer(Player* player) {
    // TODO: Call player->takeDamage(this) and return the result
    return false;
}
