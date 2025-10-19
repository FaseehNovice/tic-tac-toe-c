/*
* Name: Tic-Tac-Toe-c.c
* Purpose: Tic Tac Toe Game
* Author: Faseeh-Ur-Rehman
*/

#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

#define ANSI_COLOR_RED     "\x1b[31m"
#define ANSI_COLOR_GREEN   "\x1b[32m"
#define ANSI_COLOR_YELLOW  "\x1b[33m"
#define ANSI_COLOR_BLUE    "\x1b[34m"
#define ANSI_COLOR_MAGENTA "\x1b[35m"
#define ANSI_COLOR_CYAN    "\x1b[36m"
#define ANSI_COLOR_RESET   "\x1b[0m"


char currentPlayer = 'X';
bool gameActive = true;
char gameBoard[] = { ' ', ' ', ' ',
                     ' ', ' ', ' ',
                     ' ', ' ', ' ' };

void drawBoard();
void playTurn(int position);
bool checkWin();
bool checkDraw();


int main(void){

    int position;
    while (gameActive){
        system("cls");
        drawBoard();

        printf("Player %c choose a position(0-8): " , currentPlayer);

        while(scanf("%d",&position) != 1 || position < 0 || position > 8){
            printf("Error in reading Position: Invalid Input\n");
            printf("Please choose integer in between 0 - 8\n");

        }

        playTurn(position);

        if(checkDraw()){
        printf(ANSI_COLOR_MAGENTA "     The Game has been Drawn\n"ANSI_COLOR_RESET);
        gameActive = false;
        }
        else if(checkWin()){
            gameActive = false;
            printf(ANSI_COLOR_CYAN "    Player %c wins" ANSI_COLOR_RESET ,currentPlayer);
        }

        currentPlayer = currentPlayer == 'X' ? 'O' : 'X';
    }

    exit(EXIT_SUCCESS);
}

void drawBoard(){
    printf(ANSI_COLOR_GREEN"    %c | %c | %c\n" ANSI_COLOR_RESET,gameBoard[0], gameBoard[1], gameBoard[2]);
    printf("    ----------\n");
    printf(ANSI_COLOR_GREEN"    %c | %c | %c\n" ANSI_COLOR_RESET,gameBoard[3], gameBoard[4], gameBoard[5]);
    printf("    ----------\n");
    printf(ANSI_COLOR_GREEN"    %c | %c | %c\n" ANSI_COLOR_RESET,gameBoard[6], gameBoard[7], gameBoard[8]);

}

void playTurn(int position){

    if(gameBoard[position] == ' '){
        gameBoard[position] = currentPlayer;
    }
    else{
        printf("Invalid Choice\n");
        return;
    }
}

bool checkWin(){

if( (gameBoard[0] == gameBoard[1]  && gameBoard[0] == gameBoard[2] && gameBoard[2] != ' ') ||
    (gameBoard[3] == gameBoard[4]  && gameBoard[3] == gameBoard[5] && gameBoard[5] != ' ') ||
    (gameBoard[6] == gameBoard[7]  && gameBoard[6] == gameBoard[8] && gameBoard[8] != ' ') ||
    (gameBoard[0] == gameBoard[3]  && gameBoard[0] == gameBoard[6] && gameBoard[6] != ' ') ||
    (gameBoard[1] == gameBoard[4]  && gameBoard[1] == gameBoard[7] && gameBoard[7] != ' ') ||
    (gameBoard[2] == gameBoard[5]  && gameBoard[2] == gameBoard[8] && gameBoard[8] != ' ') ||
    (gameBoard[0] == gameBoard[4]  && gameBoard[0] == gameBoard[8] && gameBoard[8] != ' ') ||
    (gameBoard[2] == gameBoard[4]  && gameBoard[2] == gameBoard[6] && gameBoard[6] != ' ')){
        system("cls");
        drawBoard();
        return true;
    }
    return false;
}

bool checkDraw(){
    for(int i = 0 ; i < 9 ; i++){
        if(gameBoard[i] == ' '){
            return false;
        }
    }
    system("cls");
    drawBoard();
    return true;
}