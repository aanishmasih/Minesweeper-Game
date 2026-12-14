#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Initialize board and place mines
void initializeBoard(vector<vector<char>>& board,
                     int size, int mines)
{
    int count = 0;

    // Random mine placement
    while (count < mines)
    {
        int r = rand() % size;
        int c = rand() % size;

        if (board[r][c] != 'M')
        {
            board[r][c] = 'M';
            count++;
        }
    }

    // Calculate nearby mines
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (board[i][j] == 'M')
                continue;

            int nearby = 0;

            for (int x = -1; x <= 1; x++)
            {
                for (int y = -1; y <= 1; y++)
                {
                    int r = i + x;
                    int c = j + y;

                    if (r >= 0 && r < size &&
                        c >= 0 && c < size &&
                        board[r][c] == 'M')
                    {
                        nearby++;
                    }
                }
            }

            board[i][j] = nearby + '0';
        }
    }
}






