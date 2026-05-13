//
// Created by Keal on 5/13/2026.
//

#ifndef TICTACTOE_BOARD_H
#define TICTACTOE_BOARD_H
#include "Cell.h"
#include <vector>

class Board
{
private:
    std::vector<std::vector<Cell>> cells {
        std::vector{Cell::IS_EMPTY, Cell::IS_EMPTY, Cell::IS_EMPTY},
        std::vector{Cell::IS_EMPTY, Cell::IS_EMPTY, Cell::IS_EMPTY},
        std::vector{Cell::IS_EMPTY, Cell::IS_EMPTY, Cell::IS_EMPTY}
    };
public:
    int getSize() const;
};

#endif //TICTACTOE_BOARD_H
