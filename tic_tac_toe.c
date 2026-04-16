//tic tac toe game
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#define SIZE 3
char board[SIZE][SIZE];
void initializeBoard() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = ' ';
        }
    }
}
void displayBoard() {
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf(" %c ", board[i][j]);
            if (j < SIZE - 1) printf("|");
        }
        printf("\n");
        if (i < SIZE - 1) printf("---+---+---\n");
    }
    printf("\n");
}
int checkWin(char player) {
    // Check rows and columns
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) return 1;
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player) return 1;
    }
    // Check diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) return 1;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) return 1;
    return 0;
}
int checkDraw() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] == ' ') return 0;
        }
    }
    return 1;
}
void playerMove() {
    int row, col;
    while (1) {
        printf("Enter your move (row and column): ");
        scanf("%d %d", &row, &col);
        if (row >= 1 && row <= SIZE && col >= 1 && col <= SIZE && board[row - 1][col - 1] == ' ') {
            board[row - 1][col - 1] = 'X';
            break;
        } else {
            printf("Invalid move. Try again.\n");
        }
    }
}
void computerMove() {
    int row, col;
    srand(time(0));
    while (1) {
        row = rand() % SIZE;
        col = rand() % SIZE;
        if (board[row][col] == ' ') {
            board[row][col] = 'O';
            break;
        }
    }
}
int main() {
    initializeBoard();
    while (1) {
        displayBoard();
        playerMove();
        if (checkWin('X')) {
            displayBoard();
            printf("Congratulations! You win!\n");
            break;
        }
        if (checkDraw()) {
            displayBoard();
            printf("It's a draw!\n");
            break;
        }
        computerMove();
        if (checkWin('O')) {
            displayBoard();
            printf("Computer wins! Better luck next time.\n");
            break;
        }
        if (checkDraw()){
            displayBoard();
            printf("It's a draw!\n");
            break;
        }
    }
    return 0;
}