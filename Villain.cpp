#include "Villain.h"
#include <sstream>

Villain::Villain(const std::string& username, int health, int numRocks)
    : Player(username, health), Threat(10) {
    // TODO: Initialize numRocks member variable
}

std::string Villain::toString() const {
    // TODO: Call parent toString() and append Rocks and Damage info
    // Format: Parent output + "\nRocks: <numRocks>\nDamage: <damage>"
    return "";
}

void Villain::interact(Player* otherPlayer) {
    // TODO: Do nothing if otherPlayer is NULL or same as this
    // TODO: Call harmPlayer on otherPlayer
}

int Villain::getDamage() {
    // TODO: Return damage value (always 10 for Villain)
    return 0;
}

bool Villain::harmPlayer(Player* player) {
    // TODO: Check if player has <= 10 health (cannot harm)
    // TODO: Check if out of rocks (cannot harm)
    // TODO: Decrement numRocks and call player->takeDamage(this)
    // TODO: Return true if hit successfully, false otherwise
    return false;
}
