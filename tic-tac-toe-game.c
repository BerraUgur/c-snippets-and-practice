#include <stdio.h>

int main () {
    int column0[3] = {0, 0, 0}; // 0. column = 0. column
    int column1[3] = {0, 0, 0}; // 1. column = 1. column
    int column2[3] = {0, 0, 0}; // 2. column = 2. column

    int column = 0;
    int row = 0;
    int number = 0;

    int turnCounter = 0;

    int positionOccupied = 0;

    int gameOngoing = 0;

    // Draw the board
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %d | %d | %d\n", column0[i], column1[i], column2[i]);
        if (i == 0 || i == 1) {
            printf("-----------\n");
        }
    }
    printf("\n");

    // Game loop runs while gameOngoing is 0
    while (gameOngoing == 0) {
        do // If positionOccupied is 1 (position is taken), loop again
        {
            do // Column must be in the range 0-2
            {
                if (turnCounter % 2 == 0) {
                    printf("Player 1, select column (0-2): ");
                } else {
                    printf("Player 2, select column (0-2): ");
                }
                scanf("%d", &column);

                if (column < 0 || column > 2) {
                    printf("\nWARNING: Come on, I said (0-2)!\n");
                }
            } while (column < 0 || column > 2);

            do // Row must be in the range 0-2
            {
                if (turnCounter % 2 == 0) {
                    printf("Player 1, select row (0-2): ");
                } else {
                    printf("Player 2, select row (0-2): ");
                }
                
                scanf("%d", &row);

                if (row < 0 || row > 2) {
                    printf("\nWARNING: I said (0-2), dude!!!\n");
                }
            } while (row < 0 || row > 2);

            // Assign the correct number for the current player
            if (turnCounter % 2 == 0) {
                number = 1;
            } else {
                number = 2;
            }

            // Place the number in the selected position
            if (column == 0) {
                if (column0[row] != 0) { // If position is occupied, warn the player
                    printf("\nWARNING: This position is already taken!\n");
                    positionOccupied = 1;
                } else { // If position is free, place the number
                    column0[row] = number;
                    positionOccupied = 0;
                }

            } else if (column == 1) {
                if (column1[row] != 0) {
                    printf("\nWARNING: This position is already taken!\n");
                    positionOccupied = 1;
                } else {
                    column1[row] = number;
                    positionOccupied = 0;
                }
            } else if (column == 2) {
                if (column2[row] != 0) {
                    printf("\nWARNING: This position is already taken!\n");
                    positionOccupied = 1;
                } else {
                    column2[row] = number;
                    positionOccupied = 0;
                }
            }

        } while (positionOccupied == 1);

        // Redraw the board
        printf("\n");
        for (int i = 0; i < 3; i++) {
            printf(" %d | %d | %d\n", column0[i], column1[i], column2[i]);
            if (i == 0 || i == 1) {
                printf("-----------\n");
            }
        }
        printf("\n");

        // Check if a player has won
        if (column0[0] == column0[1] && column0[0] == column0[2] && column0[0] != 0) { // Check 0. column
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (column1[0] == column1[1] && column1[0] == column1[2] && column1[0] != 0) { // Check 1. column
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (column2[0] == column2[1] && column2[0] == column2[2] && column2[0] != 0) { // Check 2. column
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (column0[0] == column1[0] && column0[0] == column2[0] && column0[0] != 0) { // Check 0. row
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (column0[1] == column1[1] && column0[1] == column2[1] && column0[1] != 0) { // Check 1. row
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (column0[2] == column1[2] && column0[2] == column2[2] && column0[2] != 0) { // Check 2. row
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (column0[0] == column1[1] && column0[0] == column2[2] && column0[0] != 0) { // Check diagonal 1
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (column0[2] == column1[1] && column0[2] == column2[0] && column0[2] != 0) { // Check diagonal 2
            if (turnCounter % 2 == 0) {
                printf("\nPlayer 1, CONGRATULATIONS YOU WIN!\n");
            } else {
                printf("\nPlayer 2, CONGRATULATIONS YOU WIN!\n");
            }
            gameOngoing = 1;
        } else if (turnCounter == 8) {
            printf("\nSORRY, NO ONE WON!\n");
            gameOngoing = 1;
        }

        turnCounter++;
    }
}
