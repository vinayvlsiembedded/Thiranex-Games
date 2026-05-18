#include <iostream>

using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

char currentPlayer = 'X';

// Display Board
void displayBoard() {

    cout << "\n";

    for (int i = 0; i < 3; i++) {

        cout << " ";

        for (int j = 0; j < 3; j++) {

            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "---|---|---" << endl;
    }

    cout << "\n";
}

// Check Winner
bool checkWinner() {

    // Rows
    for (int i = 0; i < 3; i++) {

        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer)

            return true;
    }

    // Columns
    for (int i = 0; i < 3; i++) {

        if (board[0][i] == currentPlayer &&
            board[1][i] == currentPlayer &&
            board[2][i] == currentPlayer)

            return true;
    }

    // Diagonals
    if (board[0][0] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][2] == currentPlayer)

        return true;

    if (board[0][2] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][0] == currentPlayer)

        return true;

    return false;
}

// Check Draw
bool checkDraw() {

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            if (board[i][j] != 'X' &&
                board[i][j] != 'O')

                return false;
        }
    }

    return true;
}

// Player Move
void playerMove() {

    int choice;

    cout << "Player " << currentPlayer
         << ", Enter Position (1-9): ";

    cin >> choice;

    char mark = currentPlayer;

    switch (choice) {

    case 1:
        if (board[0][0] == '1')
            board[0][0] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 2:
        if (board[0][1] == '2')
            board[0][1] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 3:
        if (board[0][2] == '3')
            board[0][2] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 4:
        if (board[1][0] == '4')
            board[1][0] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 5:
        if (board[1][1] == '5')
            board[1][1] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 6:
        if (board[1][2] == '6')
            board[1][2] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 7:
        if (board[2][0] == '7')
            board[2][0] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 8:
        if (board[2][1] == '8')
            board[2][1] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    case 9:
        if (board[2][2] == '9')
            board[2][2] = mark;
        else {
            cout << "\nPosition Already Taken!\n";
            playerMove();
        }
        break;

    default:
        cout << "\nInvalid Choice!\n";
        playerMove();
    }
}

// Reset Board
void resetBoard() {

    char value = '1';

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            board[i][j] = value++;
        }
    }

    currentPlayer = 'X';
}

// Main Function
int main() {

    char playAgain;

    do {

        resetBoard();

        bool gameOver = false;

        while (!gameOver) {

            displayBoard();

            playerMove();

            if (checkWinner()) {

                displayBoard();

                cout << "Player "
                     << currentPlayer
                     << " Wins!\n";

                gameOver = true;
            }

            else if (checkDraw()) {

                displayBoard();

                cout << "Game Draw!\n";

                gameOver = true;
            }

            else {

                if (currentPlayer == 'X')
                    currentPlayer = 'O';
                else
                    currentPlayer = 'X';
            }
        }

        cout << "\nPlay Again? (Y/N): ";
        cin >> playAgain;

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "\nGame Ended Successfully!\n";

    return 0;
}