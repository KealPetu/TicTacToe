//
// Created by Keal on 5/13/2026.
//

#ifndef TICTACTOE_GAME_H
#define TICTACTOE_GAME_H

#include "Board.h"
#include "Player.h"

class Game
{
private:
    Board board;
    Player currentPlayer {Player::PLAYER1};
public:
    Game();
    int getBoardSize() const;
};
#endif //TICTACTOE_GAME_H
