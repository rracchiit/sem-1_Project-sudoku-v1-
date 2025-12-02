#include <stdio.h>

int main() {
    //puzzle shown to the user 
    int puzzle[9][9] = {
        {5,3,0, 0,7,0, 0,0,0},
        {6,0,0, 1,9,5, 0,0,0},
        {0,9,8, 0,0,0, 0,6,0},

        {8,0,0, 0,6,0, 0,0,3},
        {4,0,0, 8,0,3, 0,0,1},
        {7,0,0, 0,2,0, 0,0,6},

        {0,6,0, 0,0,0, 2,8,0},
        {0,0,0, 4,1,9, 0,0,5},
        {0,0,0, 0,8,0, 0,7,9}
    };

    //correct completed solution
    int solution[9][9] = {
        {5,3,4, 6,7,8, 9,1,2},
        {6,7,2, 1,9,5, 3,4,8},
        {1,9,8, 3,4,2, 5,6,7},

        {8,5,9, 7,6,1, 4,2,3},
        {4,2,6, 8,5,3, 7,9,1},
        {7,1,3, 9,2,4, 8,5,6},

        {9,6,1, 5,3,7, 2,8,4},
        {2,8,7, 4,1,9, 6,3,5},
        {3,4,5, 2,8,6, 1,7,9}
    };

    int r, c, guess;

    printf("=== PLAY SUDOKU ===\n");
    printf("\nFill the empty spots (shown as 0).\n\n");

    while (1) {
        //print the board (this is messy but it works)
        printf("\nCurrent Board:\n\n");
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++)
                printf("%d ", puzzle[i][j]);
            printf("\n");
        }

        //input statement :D
        printf("\nEnter row (1-9), column (1-9), and number (1-9)\n");
        printf("[Enter 0 0 0 to exit.]\n");
        printf("Your move: ");
        
        
        scanf("%d %d %d", &r, &c, &guess);
        
        //leaving this here in case I break something later
        //printf("Debug: row=%d col=%d num=%d\n", r, c, guess);
        
        
        //exit statement ^-^
        if (r == 0 && c == 0 && guess == 0) {
            printf("\nThanks for playing!\n");
            break;
        }

        //array index (0–8)
        r--; 
        c--;

        //wrong input condtion :(
        if (puzzle[r][c] != 0) {
            printf("This cell cannot be changed!\n");
            continue;
        }

        //right input condtion :3
        if (solution[r][c] == guess) {
            printf("Correct move!\n");
            puzzle[r][c] = guess;
        } else {
            printf("WRONG! TRY AGAIN.\n");
        }
    }

    return 0;
}
