#include <stdio.h>

// Function to display the board
void displayBoard(char board[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if (i != 2) printf("\n---|---|---\n");
    }
    printf("\n\n");
}

// Function to check winner
char checkWinner(char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        // check rows
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return board[i][0];
        // check columns
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return board[0][i];
    }
    // check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0];
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2];

    return ' '; // no winner yet
}

// Main function
int main() {
    char board[3][3] = { {'1','2','3'},
                         {'4','5','6'},
                         {'7','8','9'} };

    int moves = 0, choice;
    char player = 'X', winner = ' ';

    while (moves < 9 && winner == ' ') {
        displayBoard(board);
        printf("Player %c, enter your move (1-9): ", player);
        scanf("%d", &choice);

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        // validate move
        if (choice < 1 || choice > 9 || board[row][col] == 'X' || board[row][col] == 'O') {
            printf("Invalid move! Try again.\n");
            continue;
        }

        board[row][col] = player;
        moves++;

        // check winner
        winner = checkWinner(board);

        // switch player
        player = (player == 'X') ? 'O' : 'X';
    }

    displayBoard(board);

    if (winner == 'X' || winner == 'O')
        printf("🎉 Player %c wins!\n", winner);
    else
        printf("It's a draw!\n");

    return 0;
}