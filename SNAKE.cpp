#include <iostream>
#include <deque>
#include <ncurses.h>
#include <cstdlib>
#include <ctime>

using namespace std;

// Define the size of the game board
const int BOARD_WIDTH = 40;
const int BOARD_HEIGHT = 20;

// Define the speed of the game (in milliseconds per frame)
const int GAME_SPEED = 100;

// Define the starting position and length of the snake
const int START_X = 10;
const int START_Y = 10;
const int START_LENGTH = 4;

// Define the ASCII codes for the snake and food characters
const char SNAKE_CHAR = 'O';
const char FOOD_CHAR = '*';

// Define a struct to represent a position on the board
struct Position {
    int x;
    int y;
};

// Define a struct to represent the state of the game
struct GameState {
    deque<Position> snake;
    Position food;
    int direction;
    bool gameOver;
    int score;
};

// Define a function to initialize the game state
GameState initGameState() {
    // Seed the random number generator
    srand(time(nullptr));

    // Initialize the snake
    deque<Position> snake;
    for (int i = 0; i < START_LENGTH; i++) {
        snake.push_back({START_X - i, START_Y});
    }

    // Initialize the food
    Position food;
    food.x = rand() % BOARD_WIDTH;
    food.y = rand() % BOARD_HEIGHT;

    // Initialize the game state
    GameState state;
    state.snake = snake;
    state.food = food;
    state.direction = KEY_RIGHT;
    state.gameOver = false;
    state.score = 0;

    return state;
}

// Define a function to update the game state on each frame
void updateGameState(GameState& state) {
    // Get the current head position of the snake
    Position head = state.snake.front();

    // Update the direction of the snake based on user input
    int key = getch();
    if (key == KEY_LEFT && state.direction != KEY_RIGHT) {
        state.direction = key;
    } else if (key == KEY_RIGHT && state.direction != KEY_LEFT) {
        state.direction = key;
    } else if (key == KEY_UP && state.direction != KEY_DOWN) {
        state.direction = key;
    } else if (key == KEY_DOWN && state.direction != KEY_UP) {
        state.direction = key;
    }

    // Move the snake in the current direction
    if (state.direction == KEY_LEFT) {
        head.x--;
    } else if (state.direction == KEY_RIGHT) {
        head.x++;
    } else if (state.direction == KEY_UP) {
        head.y--;
    } else if (state.direction == KEY_DOWN) {
        head.y++;
    }

    // Check if the snake has collided with the walls or itself
    if (head.x < 0 || head.x >= BOARD_WIDTH || head.y < 0 || head.y >= BOARD_HEIGHT) {
        state.gameOver = true;
        return;
    }
    for (const auto& pos : state.snake) {
        if (head.x == pos.x && head.y == pos.y) {
            state.gameOver = true;
            return;
        }
    }

    // Check if the snake has eaten the food
    if (head.x == state.food.x && head.y == state.food.y) {
        // Spawn a new piece of food
        state.food.x = rand() % BOARD_WIDTH;
        state.food.y = rand();
// Increase the score and add a new piece to the snake
state.score++;
Position tail = state.snake.back();
state.snake.push_back(tail);
}
// Update the position of the snake's body
for (int i = state.snake.size() - 1; i > 0; i--) {
    state.snake[i] = state.snake[i - 1];
}
state.snake.front() = head;
}

// Define a function to draw the game board
void drawBoard(const GameState& state) {
// Clear the screen
clear();
// Draw the snake
for (const auto& pos : state.snake) {
    mvprintw(pos.y, pos.x, "%c", SNAKE_CHAR);
}

// Draw the food
mvprintw(state.food.y, state.food.x, "%c", FOOD_CHAR);

// Draw the score
mvprintw(BOARD_HEIGHT, 0, "Score: %d", state.score);

// Refresh the screen
refresh();
}

int main() {
// Initialize ncurses
initscr();
cbreak();
noecho();
nodelay(stdscr, TRUE);
keypad(stdscr, TRUE);
// Initialize the game state
GameState state = initGameState();

// Run the game loop
while (!state.gameOver) {
    // Update the game state
    updateGameState(state);

    // Draw the game board
    drawBoard(state);

    // Sleep for a short time to control the speed of the game
    napms(GAME_SPEED);
}

// Game over message
mvprintw(BOARD_HEIGHT / 2, BOARD_WIDTH / 2 - 5, "GAME OVER");
refresh();
getch();

// End ncurses
endwin();

return 0;
}