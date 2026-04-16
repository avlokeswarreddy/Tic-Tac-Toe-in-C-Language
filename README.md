Tic-Tac-Toe in C
A lightweight, terminal-based Tic-Tac-Toe game written in C. Play against a computer that makes randomized moves and test your skills in this classic 3x3 grid challenge.

🎮 Features
Human vs. Computer: Play as 'X' against the computer's 'O'.

Dynamic Board Display: A clean, formatted ASCII game board.

Input Validation: Handles invalid moves and occupied spaces to ensure smooth gameplay.

Win/Draw Detection: Automatically checks for rows, columns, diagonals, and full-board draws.

🚀 Getting Started
Prerequisites

You will need a C compiler (like gcc or clang) installed on your system.

Compilation

Open your terminal and run the following command to compile the program:

Bash
gcc tic_tac_toe.c -o tic_tac_toe

Running the Game

Once compiled, start the game with:

Bash
./tic_tac_toe

🕹️ How to Play
The board is a 3x3 grid.

Rows and columns are indexed 1 through 3.

When prompted, enter your move by typing the row number and column number separated by a space (e.g., 1 1 for the top-left corner).

Get three of your marks ('X') in a row, column, or diagonal to win!

📂 File Structure
tic_tac_toe.c: The complete source code including the game logic, board rendering, and win-checking algorithms.

🛠️ Technical Overview
The program utilizes several standard C libraries:

stdio.h: For standard input/output.

stdlib.h & time.h: To seed the random number generator for the computer's moves.

Logic: The board is represented by a 2D char array, and the game loop continues until a win condition or a draw is met.
