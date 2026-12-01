#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srandom(time(NULL));
    char board[] = {'1', '2', '3', '4', '5', '6','7', '8', '9'};
    int choiceP;
    int choiceC;
    printf("I'm bored, let's play a game.\n");
    printf("| %c | %c | %c |\n"
           "|---+---+---|\n"
           "| %c | %c | %c |\n"
           "|---+---+---|\n"
           "| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]);
    char flag[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8'};
    for(int i = 0; i < 6; i++) {
    // i is the amount of turns
    printf("Your Move:\n");
    scanf("%d", &choiceP);
    if(flag[choiceP - 1] == 'S'&& flag[choiceP] != 10) {
        i--;
        continue;
    }
    switch(choiceP) {
        case 1: {
        board[0] = 'X';
        printf("| %c | %c | %c |\n"
               "|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 2: { board[1] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 3: { board[2] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 4: { board[3] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 5: { board[4] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 6: { board[5] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 7: { board[6] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 8: { board[7] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 9: { board[8] = 'X';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        default: {
            printf("Invalid Input\n");
            continue;
        }
    }
    if((board[0] == 'X' && board[1] == 'X' && board[2] == 'X') || (board[3] == 'X' && board[4] == 'X' && board[5] == 'X') || (board[6] == 'X' && board[7] == 'X' && board[8] == 'X') || (board[0] == 'X' && board[3] == 'X' && board[6] == 'X') || (board[1] == 'X' && board[4] == 'X' && board[7] == 'X') || (board[2] == 'X' && board[5] == 'X' && board[8] == 'X') || (board[0] == 'X' && board[4] == 'X' && board[8] == 'X') || (board[2] == 'X' && board[4] == 'X' && board[6] == 'X')) {
            printf("Fine... you win.\n");
            return 1;
    }
    if(board[0] != '1' && board[1] != '2' && board[2] != '3' && board[3] != '4' && board[4] != '5' && board[5] != '6' && board[6] != '7' && board[7] != '8' && board[8] != '9'){
            printf("A tie... I guess we're equals.\n");
            return 1;
    }
     flag[choiceP - 1] = 'S';
        printf("\n\nInteresting choice, my turn.\n");
        do {
            choiceC = (int)(random() % 9) + 1;
        } while(flag[choiceC - 1] == 'S');
        flag[choiceC - 1] = 'S';
        switch(choiceC) {
            case 1: {
        board[0] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 2: { board[1] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 3: { board[2] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 4: { board[3] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 5: { board[4] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 6: { board[5] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 7: { board[6] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 8: { board[7] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        case 9: { board[8] = 'O';
        printf("| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n""|---+---+---|\n""| %c | %c | %c |\n", board[0], board[1], board[2], board[3], board[4], board[5], board [6], board[7], board [8]); }
        break;
        }
        if((board[0] == 'O' && board[1] == 'O' && board[2] == 'O') || (board[3] == 'O' && board[4] == 'O' && board[5] == 'O') || (board[6] == 'O' && board[7] == 'O' && board[8] == 'O') || (board[0] == 'O' && board[3] == 'O' && board[6] == 'O') || (board[1] == 'O' && board[4] == 'O' && board[5] == 'O') || (board[2] == 'O' && board[5] == 'O' && board[8] == 'O') || (board[0] == 'O' && board[4] == 'O' && board[8] == 'O') || (board[2] == 'O' && board[4] == 'O' && board[6] == 'O')) {
            printf("Haha, I win!\n");
            return 1;
        }
        if(board[0] != '1' && board[1] != '2' && board[2] != '3' && board[3] != '4' && board[4] != '5' && board[5] != '6' && board[6] != '7' && board[7] != '8' && board[8] != '9'){
            printf("A tie... I guess we're equals.\n");
            return 1;
        }
    }

}
