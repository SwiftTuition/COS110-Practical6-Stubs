#include "Pacifist.h"
#include <iostream>

Pacifist::Pacifist(const std::string& username, int health) : Player(username, health) {
    // TODO: Constructor body (may be empty - parent does the work)
}

void Pacifist::interact(Player* otherPlayer) {
    // TODO: Do nothing if otherPlayer is NULL or same as this
    // TODO: Output: "<username> waved at <otherUsername>"
}
