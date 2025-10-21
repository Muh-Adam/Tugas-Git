#include <stdio.h>
#include <windows.h>
#include <stdbool.h>

//Board
char board [3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'},
};


//Drawing Board
void DrawBoard(){
    for(int i = 0; i < 3; i++){
        printf("  %c  |  %c  |  %c   \n", board[i][0], board[i][1], board[i][2]);

        if(i != 2){
            printf("-----|-----|-----\n");
        }
    }
}

//Display
void DisplayBox(){
    for(int i = 0; i < 3; i++){
        printf("  %c  |  %c  |  %c   \n", board[i][0], board[i][1], board[i][2]);

        if(i != 2){
            printf("-----|-----|-----\n");
        }
    }
}

//For Checking Game Status
//Return 1 for win, return 2 for draw
int checkWin(){
    //Row Check
    for(int i = 0; i < 3; i++ ){
        if(board[i][0] == board[i][1] && board[i][1] == board[i][2]){
            return 1;
        }
    }
    //Collumn check
    for(int i = 0; i < 3; i++){
        if(board[0][i] == board[1][i] && board[1][i] == board[2][i]){
            return 1;
        }
    }
    //Cross Check
    for(int i = 0; i < 3; i++){
        if(board[0][0] == board[1][1] && board[1][1] == board[2][2]){
            return 1;
        }
    }
    for(int i = 0; i < 3; i++){
        if(board[0][2] == board[1][1] && board[1][1] == board[2][0]){
            return 1;
        }
    }
    //Check Draw
    int count = 0;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(board[i][j] != 'x' && board[i][j] != 'o'){
                count++;
            }
        }
    }
    //Draw
    if(count == 0){
        return 2;
    }
}

int main(){
    DisplayBox();
    int row,column,move,gameStatus;
    int player = 1;

        while(1){
            player = (player %2)? 1 : 2;
            printf("player %d move: ",player);
            scanf("%d", &move);


            //Defining row and column
            row = (move-1)/3;
            column = (move-1)%3;

            //Checking valid input
            if(board[row][column] != 'x' && board[row][column] != 'o'){
                if(player == 1){
                    board[row][column] = 'x';
                }else{
                    board[row][column] = 'o';
                }
            }else{
                printf("Tempat ini sudah terisi! \n");
                player--;
            }
            DrawBoard();
            gameStatus = checkWin();

            if(gameStatus == 1){
                printf("player %d Menang!", player);
                break;
            }
            if (gameStatus == 2){
                printf("Seri!");
                break;
            }
            player++;
        }
    }