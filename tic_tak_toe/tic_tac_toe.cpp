/*Mini Game Project: Tic Tac Toe

## Objective

To create a console-based Tic Tac Toe game in C++ that demonstrates core programming concepts such as arrays, loops, functions, conditional statements, and user input handling.

## Key Features

* 3 * 3 dynamic game board.
* Two-player gameplay.
* Players use `X` and `O`.
* Board is displayed after every move.
* Checks for winning combinations.
* Detects a draw when all positions are filled.
* Provides an option to play again.

*/


#include <iostream>
using namespace std;

// Function to display the board
void displayBoard(char board[3][3]) {
    cout << "\n";
    cout << "-------------\n";

    for (int i = 0; i < 3; i++) {
        cout << "| ";

        for (int j = 0; j < 3; j++) {
            cout << board[i][j] << " | ";
        }

        cout << "\n-------------\n";
    }
}

// Function to check whether a player has won
bool checkWin(char board[3][3], char player) {

    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player) {
            return true;
        }
    }

    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player &&
            board[1][j] == player &&
            board[2][j] == player) {
            return true;
        }
    }

    // Check diagonals
    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player) {
        return true;
    }

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player) {
        return true;
    }

    return false;
}

// Function to check whether the board is full
bool isDraw(char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] >= '1' && board[i][j] <= '9') {
                return false;
            }
        }
    }

    return true;
}

int main() {

    char playAgain;

    do {

        // Initialize board
        char board[3][3] = {
            {'1', '2', '3'},
            {'4', '5', '6'},
            {'7', '8', '9'}
        };

        char player = 'X';
        int choice;
        int row, col;

        cout << "\n===== TIC TAC TOE =====\n";

        while (true) {

            displayBoard(board);

            cout << "Player " << player << ", enter your position (1-9): ";
            cin >> choice;

            // Convert position to row and column
            row = (choice - 1) / 3;
            col = (choice - 1) % 3;

            // Validate input
            if (choice < 1 || choice > 9) {
                cout << "Invalid position! Try again.\n";
                continue;
            }

            // Check if position is already occupied
            if (board[row][col] == 'X' ||
                board[row][col] == 'O') {

                cout << "Position already occupied! Try again.\n";
                continue;
            }

            // Place player's symbol
            board[row][col] = player;

            // Check for winner
            if (checkWin(board, player)) {
                displayBoard(board);
                cout << "Player " << player << " wins!\n";
                break;
            }

            // Check for draw
            if (isDraw(board)) {
                displayBoard(board);
                cout << "The game is a draw!\n";
                break;
            }

            // Switch player
            if (player == 'X')
                player = 'O';
            else
                player = 'X';
        }

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "\nThank you for playing Tic Tac Toe!\n";

    return 0;
}


