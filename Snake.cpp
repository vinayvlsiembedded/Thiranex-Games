#include <iostream>
#include <cstdlib>

using namespace std;

const int width = 20;
const int height = 10;

int snakeX, snakeY;
int fruitX, fruitY;
int score = 0;

bool gameOver = false;

// Setup Game
void setup() {

    snakeX = width / 2;
    snakeY = height / 2;

    fruitX = rand() % width;
    fruitY = rand() % height;
}

// Draw Board
void draw() {

    system("cls");

    // Top Border
    for (int i = 0; i < width + 2; i++)
        cout << "#";

    cout << endl;

    // Game Area
    for (int i = 0; i < height; i++) {

        for (int j = 0; j < width; j++) {

            if (j == 0)
                cout << "#";

            if (i == snakeY && j == snakeX)
                cout << "O";

            else if (i == fruitY && j == fruitX)
                cout << "F";

            else
                cout << " ";

            if (j == width - 1)
                cout << "#";
        }

        cout << endl;
    }

    // Bottom Border
    for (int i = 0; i < width + 2; i++)
        cout << "#";

    cout << endl;

    cout << "Score : " << score << endl;

    cout << "Controls: W A S D | Q = Quit\n";
}

// Move Snake
void moveSnake(char move) {

    if (move == 'w')
        snakeY--;

    else if (move == 's')
        snakeY++;

    else if (move == 'a')
        snakeX--;

    else if (move == 'd')
        snakeX++;

    else if (move == 'q')
        gameOver = true;

    // Wall Collision
    if (snakeX < 0 || snakeX >= width ||
        snakeY < 0 || snakeY >= height) {

        gameOver = true;
    }

    // Fruit Collision
    if (snakeX == fruitX &&
        snakeY == fruitY) {

        score += 10;

        fruitX = rand() % width;
        fruitY = rand() % height;
    }
}

// Main Function
int main() {

    setup();

    while (!gameOver) {

        draw();

        char move;

        cout << "\nEnter Move: ";
        cin >> move;

        moveSnake(move);
    }

    cout << "\nGame Over!\n";

    cout << "Final Score : " << score << endl;

    return 0;
}