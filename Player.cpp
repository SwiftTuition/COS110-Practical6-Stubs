#include "Player.h"
#include <sstream>

// TODO: Initialize static variable
int Player::numAlivePlayers = 0;

Player::Player(const std::string& username, int health) {
    // TODO: Store username
    // TODO: Validate and store health (50 if <=0, 100 if >100, otherwise use parameter)
    // TODO: Initialize position to (-1, -1)
    // TODO: Increment numAlivePlayers
}

Player::~Player() {
    // TODO: Virtual destructor (may be empty)
}

std::string Player::getUsername() const {
    // TODO: Return username
    return "";
}

int Player::getHealth() const {
    // TODO: Return health
    return 0;
}

int Player::getX() const {
    // TODO: Return x position
    return 0;
}

int Player::getY() const {
    // TODO: Return y position
    return 0;
}

void Player::setPosition(int x, int y) {
    // TODO: Update x and y positions
}

std::string Player::toString() const {
    // TODO: Return formatted string with username, health, and position
    // Format: "Username: <username>\nHealth: <health>\nPosition: (<x>,<y>)"
    return "";
}

bool Player::takeDamage(Threat* threat) {
    // TODO: Reduce health by threat's damage
    // TODO: If health <= 0, decrement numAlivePlayers and output death message
    // TODO: Return true if player died, false otherwise
    return false;
}
