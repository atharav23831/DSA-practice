#include <iostream>
#include <conio.h>     // for _kbhit() and _getch()
#include <windows.h>   // for Sleep()
using namespace std;

// ==========================================
// GAME DIMENSIONS
// ==========================================
const int width = 30;
const int height = 20;

// ==========================================
// BASE CLASS: GameObject
// ==========================================
class GameObject {
public:
    int x, y;
    char symbol;
    GameObject(int x, int y, char symbol) : x(x), y(y), symbol(symbol) {}
    virtual void draw() { cout << symbol; }
};

// ==========================================
// CLASS: Ball
// ==========================================
class Ball : public GameObject {
public:
    int dirX, dirY;
    Ball(int x, int y) : GameObject(x, y, 'O') {
        dirX = -1;
        dirY = -1;
    }

    void move() {
        x += dirX;
        y += dirY;

        // Bounce off walls
        if (x <= 1 || x >= width - 2)
            dirX *= -1;
        if (y <= 1)
            dirY *= -1;
    }
};

// ==========================================
// CLASS: Paddle
// ==========================================
class Paddle : public GameObject {
public:
    Paddle(int x, int y) : GameObject(x, y, '=') {}
    void moveLeft() {
        if (x > 1) x--;
    }
    void moveRight() {
        if (x < width - 6) x++;
    }
};

// ==========================================
// CLASS: Brick
// ==========================================
class Brick : public GameObject {
public:
    bool destroyed;
    Brick(int x, int y) : GameObject(x, y, '#'), destroyed(false) {}
};

// ==========================================
// CLASS: Game
// ==========================================
class Game {
private:
    bool gameOver;
    Ball* ball;
    Paddle* paddle;
    Brick* bricks[5][8];
    int score;

public:
    Game() {
        gameOver = false;
        ball = new Ball(width / 2, height - 4);
        paddle = new Paddle(width / 2 - 3, height - 2);
        score = 0;

        // Create bricks
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 8; j++) {
                bricks[i][j] = new Brick(2 + j * 3, 2 + i);
            }
        }
    }

    // ------------------------------------------
    // Draw entire game screen
    // ------------------------------------------
    void draw() {
        system("cls");
        for (int i = 0; i < width; i++) cout << "-";
        cout << "\n";

        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                bool printed = false;

                // Walls
                if (j == 0 || j == width - 1) {
                    cout << "|";
                    printed = true;
                }

                // Ball
                if (!printed && j == ball->x && i == ball->y) {
                    ball->draw();
                    printed = true;
                }

                // Paddle
                if (!printed && i == paddle->y && j >= paddle->x && j < paddle->x + 6) {
                    cout << paddle->symbol;
                    printed = true;
                }

                // Bricks
                for (int b = 0; b < 5; b++) {
                    for (int c = 0; c < 8; c++) {
                        if (!printed && !bricks[b][c]->destroyed &&
                            i == bricks[b][c]->y && j == bricks[b][c]->x) {
                            bricks[b][c]->draw();
                            printed = true;
                        }
                    }
                }

                if (!printed) cout << " ";
            }
            cout << "\n";
        }

        for (int i = 0; i < width; i++) cout << "-";
        cout << "\nScore: " << score << endl;
        cout << "Controls: [A] Left | [D] Right | [X] Exit\n";
    }

    // ------------------------------------------
    // Handle player input
    // ------------------------------------------
    void input() {
        if (_kbhit()) {
            char key = _getch();
            if (key == 'a' || key == 'A') paddle->moveLeft();
            if (key == 'd' || key == 'D') paddle->moveRight();
            if (key == 'x' || key == 'X') gameOver = true;
        }
    }

    // ------------------------------------------
    // Update game logic
    // ------------------------------------------
    void logic() {
        ball->move();

        // Paddle collision
        if (ball->y == paddle->y - 1 && ball->x >= paddle->x && ball->x <= paddle->x + 5)
            ball->dirY *= -1;

        // Brick collision
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 8; j++) {
                if (!bricks[i][j]->destroyed &&
                    ball->x == bricks[i][j]->x && ball->y == bricks[i][j]->y) {
                    bricks[i][j]->destroyed = true;
                    ball->dirY *= -1;
                    score += 10;
                }
            }
        }

        // Game Over
        if (ball->y >= height - 1)
            gameOver = true;
    }

    // ------------------------------------------
    // Main game loop
    // ------------------------------------------
    void run() {
        while (!gameOver) {
            draw();
            input();
            logic();
            Sleep(100);
        }

        cout << "\nGame Over! Final Score: " << score << "\n";
        cout << "Thanks for playing!\n";
    }
};

// ==========================================
// MAIN FUNCTION
// ==========================================
int main() {
    Game game;
    game.run();
    return 0;
}
