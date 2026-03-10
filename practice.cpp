
#include <iostream>
#include <conio.h>     
#include <windows.h>   
using namespace std;

const int width = 30;
const int height = 20;

class GameObject {
public:
    int x, y;
    char symbol;
    GameObject(int x, int y, char symbol) : x(x), y(y), symbol(symbol) {}
    virtual void draw() { cout << symbol; }
};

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

        
        if (x <= 1 || x >= width - 2)
            dirX *= -1;
        if (y <= 1)
            dirY *= -1;
    }
};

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

class Brick : public GameObject {
public:
    bool destroyed;
    Brick(int x, int y) : GameObject(x, y, '#'), destroyed(false) {}
};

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

    
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 8; j++) {
                bricks[i][j] = new Brick(2 + j * 3, 2 + i);
            }
        }
    }

    void draw() {
        system("cls");

        for (int i = 0; i < width; i++) cout << "-";
        cout << "\n";

        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                bool printed = false;

    
                if (j == 0 || j == width - 1) {
                    cout << "|";
                    printed = true;
                }

                
                if (!printed && j == ball->x && i == ball->y) {
                    ball->draw();
                    printed = true;
                }

                
                if (!printed && i == paddle->y && j >= paddle->x && j < paddle->x + 6) {
                    cout << paddle->symbol;
                    printed = true;
                }

            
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

    void input() {
        if (_kbhit()) {
            char key = _getch();
            if (key == 'a' || key == 'A') paddle->moveLeft();
            if (key == 'd' || key == 'D') paddle->moveRight();
            if (key == 'x' || key == 'X') gameOver = true;
        }
    }

    void logic() {
        ball->move();

        
        if (ball->y == paddle->y - 1 && ball->x >= paddle->x && ball->x <= paddle->x + 5)
            ball->dirY *= -1;

        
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

        
        if (ball->y >= height - 1)
            gameOver = true;
    }

    void run() {
        while (!gameOver) {
            draw();
            input();
            logic();
            Sleep(60);
        }

        cout << "\nGame Over! Final Score: " << score << "\n";
        cout << "Thanks for playing!\n";
    }
};

int main() {
    Game game;
    game.run();
    return 0;
}
