#ifndef PACIFIST_H
#define PACIFIST_H

#include "Player.h"

class Pacifist : public Player
{
	public:
		Pacifist(const string& username, int health);
		void interact(Player* otherPlayer);
};

#endif
