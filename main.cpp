#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <rnd_mine>
using namespace std;


// Display player's board
void showBoard(vector<vector<char>>& display, int size)
{
    cout << "\n   ";

    for (int j = 0; j < size; j++)
        cout << j << " ";

    cout << endl;

    for (int i = 0; i < size; i++)
    {
        cout << i << "  ";

        for (int j = 0; j < size; j++)
        {
            cout << display[i][j] << " ";
        }

        cout << endl;
    }
}

// Reveal all mines when player loses
void revealMines(vector<vector<char>>& board,
                 vector<vector<char>>& display,
                 int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (board[i][j] == 'M')
                display[i][j] = 'M';
        }
    }
}

// Main game

int main()
{
    srand(time(0));

    int size, mines;

    cout << "Enter board size: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "Invalid board size!";
        return 0;
    }

    cout << "Enter number of mines: ";
    cin >> mines;

    if (mines < 0 || mines >= size * size)
    {
        cout << "Invalid number of mines!";
        return 0;
    }

    // Create dynamic 2D vectors
    vector<vector<char>> board(
        size, vector<char>(size, '0')
    );

    vector<vector<char>> display(
        size, vector<char>(size, '*')
    );

    // Initialize game
    initializeBoard(board, size, mines);

    // Start playing
    playGame(board, display, size, mines);

    return 0;
}