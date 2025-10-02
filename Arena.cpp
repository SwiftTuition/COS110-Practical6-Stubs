#include "Arena.h"
#include "Tile.h"
#include "EndTile.h"
#include "BoobyTrappedTile.h"
#include "LethalTile.h"
#include "TileException.h"
#include "Player.h"
#include <fstream>
#include <iostream>

Arena::Arena(const std::string& arenaFileName) {
    // TODO: Open file and read first line for size
    // TODO: Create 2D array of Tile pointers (size x size)
    // TODO: Read characters from file and create appropriate tile types:
    //       's' -> new Tile(i, j, true, false, 's') and store startX, startY
    //       'e' -> new EndTile(i, j) and store endX, endY
    //       'x' -> new BoobyTrappedTile(i, j, 50)
    //       '#' -> new LethalTile(i, j)
    //       '+' -> new Tile(i, j)
    // TODO: Initialize numPlayers to 0
    // TODO: Initialize players to NULL (or new Player*[0])
}

Arena::~Arena() {
    // TODO: Delete all tiles in 2D array
    // TODO: Delete each row of tiles array
    // TODO: Delete tiles array
    // TODO: Delete players array (just the array, not the players - tiles own them)
}

int Arena::getSize() const {
    // TODO: Return size
    return 0;
}

int Arena::getNumPlayers() const {
    // TODO: Return numPlayers
    return 0;
}

bool Arena::isValidPosition(int x, int y) const {
    // TODO: Return true if x and y are within bounds [0, size)
    return false;
}

void Arena::addPlayer(Player* newPlayer) {
    // TODO: Check if newPlayer is NULL or already in arena - do nothing if true
    // TODO: Use try-catch for TileException
    // TODO: Try to add player to start tile
    // TODO: If successful, update players array and increment numPlayers
    // TODO: Catch TileException and output its message
}

void Arena::movePlayer(Player* player, const std::string& direction) {
    // TODO: Check if player is NULL or not in arena - do nothing if true
    // TODO: Check direction is "up", "down", "left", or "right" - do nothing if not
    // TODO: Calculate new position based on direction
    // TODO: Check if new position is valid using isValidPosition
    // TODO: If invalid, output "Invalid Position"
    // TODO: Use try-catch to move player (removePlayer from old tile, addPlayer to new tile)
    // TODO: Catch TileException and output its message
}

void Arena::print() const {
    // TODO: Output: "<numPlayers> players entered the Arena"
    // TODO: Output: "<numAlivePlayers> alive players" (with blank line after)
    // TODO: Output: "-Player info-"
    // TODO: For each player, output their toString() with blank line after
    // TODO: Output the arena grid using toChar() for each tile
}
