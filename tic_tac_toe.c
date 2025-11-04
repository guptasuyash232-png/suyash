#include <stdio.h>

// 3x3 Tic Tac Toe board
char board[3][3];
char currentPlayer = 'X';

// Function declarations
void initializeBoard();
void printBoard();
int checkWin();
int checkDraw();
void makeMove();

int main() {
    int gameOver = 0;
    char winner = ' '; // store winner

    printf("=== TIC TAC TOE GAME ===\n");

    initializeBoard(); // start with empty board

    while (!gameOver) {
        printBoard();   // show the board
        makeMove();     // ask current player to make a move

        if (checkWin()) {
            winner = currentPlayer; // record who won
            gameOver = 1;
        }
        else if (checkDraw()) {
            gameOver = 1;
        }
        else {
            // switch player
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    // After the game loop ends
    printBoard(); // show final board

    if (winner != ' ')
        printf("\n🎉 Player %c wins! 🎉\n", winner);
    else
        printf("\n🤝 It's a draw!\n");

    printf("\n=== GAME OVER ===\n");

    return 0;
}

// function to fill the board with empty spaces
void initializeBoard() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

// function to display the current board
void printBoard() {
    printf("\n");
    printf(" %c | %c | %c \n", board[0][0], board[0][1], board[0][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[1][0], board[1][1], board[1][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[2][0], board[2][1], board[2][2]);
    printf("\n");
}

// function to check if the current player has won
int checkWin() {
    for (int i = 0; i < 3; i++) {
        // check rows
        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer)
            return 1;

        // check columns
        if (board[0][i] == currentPlayer &&
            board[1][i] == currentPlayer &&
            board[2][i] == currentPlayer)
            return 1;
    }

    // check diagonals
    if (board[0][0] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][2] == currentPlayer)
        return 1;

    if (board[0][2] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][0] == currentPlayer)
        return 1;

    return 0; // no win
}

// function to check if the board is full (draw)
int checkDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return 0; // still space left
    return 1; // no empty cells — draw
}

// function for player to enter their move
void makeMove() {
    int row, col;

    while (1) {
        printf("Player %c, enter row and column (1-3): ", currentPlayer);
        scanf("%d %d", &row, &col);

        // check for valid input
        if (row < 1 || row > 3 || col < 1 || col > 3)
            printf("Invalid position! Try again.\n");
        else if (board[row - 1][col - 1] != ' ')
            printf("That cell is already taken! Try again.\n");
        else {
            board[row - 1][col - 1] = currentPlayer;
            break;
        }
    }
}
