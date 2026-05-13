//
// Created by Keal on 5/13/2026.
//

#include "raylib.h"
#include "Game.h"

int main()
{
    constexpr int WINDOW_WIDTH { 800 };
    constexpr int WINDOW_HEIGHT { 800 };
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Tic Tac Toe");
    SetTargetFPS(60);

    constexpr Rectangle boardRectangle {75, 75, WINDOW_WIDTH - 150, WINDOW_HEIGHT - 150};

    while (!WindowShouldClose())
    {
        static Game game;
        BeginDrawing();
        ClearBackground(RAYWHITE);
        for (int i = 0; i <= game.getBoardSize(); i++)
        {
            const float cellWidth {boardRectangle.width/ game.getBoardSize()};
            const float cellHeight {boardRectangle.height/ game.getBoardSize()};
            DrawLine(boardRectangle.x + cellWidth * i, boardRectangle.y,
                boardRectangle.x + cellWidth * i, boardRectangle.y + boardRectangle.height, BLACK);
            DrawLine(boardRectangle.x, boardRectangle.y + cellHeight * i,
                boardRectangle.x + boardRectangle.width, boardRectangle.y + cellHeight * i, BLACK);
        }
        EndDrawing();
    }
    return 0;
}