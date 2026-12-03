#include <stdio.h>

int main()
{
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    int player = 1;
    int choice;
    int moves = 0;
    int win = 0;

    while (moves < 9)
    {
        printf("\nTIC TAC TOE\n\n");

        printf(" %c | %c | %c\n", board[0], board[1], board[2]);
        printf("---|---|---\n");
        printf(" %c | %c | %c\n", board[3], board[4], board[5]);
        printf("---|---|---\n");
        printf(" %c | %c | %c\n\n", board[6], board[7], board[8]);

        printf("Player %d, enter position: ", player);
        scanf("%d", &choice);

        if (choice < 1 || choice > 9)
        {
            printf("Invalid position. Try again.\n");
            continue;
        }

        if (board[choice - 1] == 'X' || board[choice - 1] == 'O')
        {
            printf("Position already taken. Try again.\n");
            continue;
        }

        if (player == 1)
        {
            board[choice - 1] = 'X';
        }
        else
        {
            board[choice - 1] = 'O';
        }

        moves++;

        if ((board[0] == board[1] && board[1] == board[2]) ||
            (board[3] == board[4] && board[4] == board[5]) ||
            (board[6] == board[7] && board[7] == board[8]) ||
            (board[0] == board[3] && board[3] == board[6]) ||
            (board[1] == board[4] && board[4] == board[7]) ||
            (board[2] == board[5] && board[5] == board[8]) ||
            (board[0] == board[4] && board[4] == board[8]) ||
            (board[2] == board[4] && board[4] == board[6]))
        {
            win = 1;
            break;
        }

        if (player == 1)
        {
            player = 2;
        }
        else
        {
            player = 1;
        }
    }

    printf("\nTIC TAC TOE\n\n");

    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n\n", board[6], board[7], board[8]);

    if (win)
    {
        printf("Player %d wins!\n", player);
    }
    else
    {
        printf("It's a draw!\n");
    }

    return 0;
}