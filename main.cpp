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
void playGame(vector<vector<char>>& board,
              vector<vector<char>>& display,
              int size, int mines)
{
    int opened = 0;
    int safeCells = size * size - mines;

    while (opened < safeCells)
    {
        showBoard(display, size);

        int row, col;

        cout << "\nEnter row: ";
        cin >> row;

        cout << "Enter column: ";
        cin >> col;

        // Validate input
        if (row < 0 || row >= size ||
            col < 0 || col >= size)
        {
            cout << "Invalid position! Try again.\n";
            continue;
        }

        // Check already opened cell
        if (display[row][col] != '*')
        {
            cout << "Cell already opened! Try again.\n";
            continue;
        }

        // Check mine
        if (board[row][col] == 'M')
        {
            cout << "\nGame Over! You hit a mine.\n";

            revealMines(board, display, size);
            showBoard(display, size);

            return;
        }

        // Reveal selected cell
        display[row][col] = board[row][col];
        opened++;

        cout << "Safe cell!\n";
    }

    showBoard(display, size);
    cout << "\nCongratulations! You won the game!\n";
}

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