#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));

    int x = 1; //player position (0 to 2)
	int lives = 3;          
	int score=0;    
    int step = 0;           // obstacle vertical movement
    int obstaclePos = rand() % 3;   // 0,1,2 lane

    while (1) {

        // ---- INPUT ----
        if (_kbhit()) {
            char ch = getch();

            if (ch == 75 && x > 0)        // LEFT arrow
                x--;

            if (ch == 77 && x < 2)        // RIGHT arrow
                x++;
        }

        // ---- DRAW ----
        system("cls");
        printf("YOUR SCORE = %d      LIVES = %d\n",score,lives);
        printf("|--- --- ---|\n");
int i;
        for ( i = 0; i < 10; i++) {
            if (i == step) {

                if (obstaclePos == 0)
                    printf("| %c        |\n", 79);

                else if (obstaclePos == 1)
                    printf("|     %c    |\n", 79);

                else if (obstaclePos == 2)
                    printf("|        %c |\n", 79);

            } else {
                printf("|           |\n");
            }
        }

        // ---- PLAYER ----
        if (x == 0)
            printf("| %c        |\n",94 );
        else if (x == 1)
            printf("|     %c    |\n",94 );
        else if (x == 2)
            printf("|        %c |\n", 94);

        // ---- COLLISION ----
        if (step == 10 && x == obstaclePos) {
        	Beep(400,300);
        	lives--;
            printf("lives left= %d\n",lives);
            Sleep(2000);
            
            //reseting obstacle position
            step=0;
            obstaclePos = rand() % 3;
            
            //if 0 lives left, simply end the game
            if(lives==0){
            	Beep(800,200);  
            	printf("\nGAME OVER\n");
			
            break;
        }
        }

        Sleep(80);

        // Move obstacle down
        step++;

        // Reset when reaches bottom
        if (step > 10) {
            step = 0;
            obstaclePos = rand() % 3; //new lane
			score++; 
        }
    }

    return 0;
}
