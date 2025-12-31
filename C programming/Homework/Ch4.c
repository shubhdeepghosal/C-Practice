// #include <stdio.h>
//                                                      // Write a program to check if a number is prime or not
// int main() {
//     int n;
//     printf("enter n : ");
//     scanf("%d",&n);

//     if (n <= 1) {
//         printf("%d is not a prime number.\n", n);
//         return 0;
//     }
 
//     int i=2;
//     int flag=0;
//     while (i < n) {
//         if (n % i == 0) {
//             flag = 1;
//             break;
//         }
//         i++;
//     }
//     if (flag == 0)
//         printf("%d is a prime number.\n", n);
//     else
//         printf("%d is not a prime number.\n", n);

//     return 0;
// }



// #include <stdio.h>

// int main() {
//     for (int i = 1; i <= 5; i++) {        // outer loop
//     for (int j = 1; j <= 5; j++) {    // inner loop
//         printf("* ");
//     }
//     printf("\n");
// }

//     return 0;
// }  
//   int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);

//     if (n <= 1) {
//         printf(" is not prime.\n");
//         return 0;
//     }

//     for (int i = 2; i < n; i++) {
//         if (n % i == 0) {
//             printf("is not prime.\n");
//             return 0;
//         }
//     }
//     printf("%d is prime.\n", n);
//     return 0;
// }   


// #include <stdio.h>
// int main() {
//     int i, j, n;
//     printf("Enter number of rows: ");
//     scanf("%d", &n);
//     for(i = 1; i <= n; i++) {
//         for(j = 1; j <= i; j++)
//             printf("* ");
//         printf("\n");
//     } 
    
//      for(i = n; i >= 1; i--) {
//         for(j = 1; j <= i; j++)
//             printf("* ");
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int i, j, n;
//     printf("Enter number of rows: ");
//     scanf("%d", &n);
//     for(i = 1; i <= n; i++) {
//         // Print spaces
//         for(j = 1; j <= n - i; j++)
//             printf("  ");
//         // Print stars
//         for(j = 1; j <= 2*i - 1; j++)
//             printf("* ");
//         printf("\n");
//     }
//       for(i = n; i >= 1; i--) {
//         // Print spaces
//         for(j = 1; j <= n - i; j++)
//             printf("  ");
//         // Print stars
//         for(j = 1; j <= 2*i - 1; j++)
//             printf("* ");
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int marks, p;
//     printf("enter total marks");
//     scanf("%d",&marks);

//     p= (marks/500)*100;

//      if(p >= 90) {
//         printf("\nGrade: A");
//      } else if(p >= 75) {
//         printf("\nGrade: B");
//      } else if(p >= 60) { 
//      printf("\nGrade: C");
//      } else if(p >= 40){
//         printf("\nGrade: D");
//     } else {
//         printf("\nGrade: F");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int  a, b;
//     char ch; 
//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);
//     printf("Enter  ");
//     scanf(" %c", &ch); 
//     switch (ch) { 
//         case '+': printf("Sum = %d", a + b); break;
//         case '-': printf("Difference = %d", a - b); break;
//         case '*': printf("Product = %d", a * b); break;
//         case '/': printf("Quotient = %d", a / b); break;
//         default: printf("Invalid operator");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int i, j, n;
//     printf("Enter number of rows: ");
//     scanf("%d", &n);
//     char ch = 'A';
//     for(i = 'A'; i <= n; i++) {
//         for(j = 'A'; j <= i; j++)
//             printf(" ");
//         printf("A");
//    }
// } 
    
                                           //tic tak toe for 2 human using for loop 
#include <stdio.h>

int main() {
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    int i, choice;
    char player = 'X';
    int gameOver = 0;

    printf("TIC TAC TOE GAME (2 Players)\n");
    printf("Player 1 = X,  Player 2 = O\n");

    // Maximum 9 turns
    for(i = 0; i < 9 && !gameOver; i++) {

        // Print board
        printf("\n");
        printf(" %c | %c | %c \n", board[0], board[1], board[2]);
        printf("---+---+---\n");
        printf(" %c | %c | %c \n", board[3], board[4], board[5]);
        printf("---+---+---\n");
        printf(" %c | %c | %c \n", board[6], board[7], board[8]);

        // Ask player input
        printf("\nPlayer %c, choose a position (1-9): ", player);

        // Check if scanf succeeds
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number (1-9).\n");
            while (getchar() != '\n'); // clear invalid input
            i--; // redo same turn
            continue;
        }

        // Validate move
        if(choice < 1 || choice > 9 || board[choice-1] == 'X' || board[choice-1] == 'O') {
            printf("Invalid move! Try again.\n");
            i--; // redo same turn
            continue;
        }

        // Place symbol
        board[choice-1] = player;

        // Check for win (using if conditions)
        if ((board[0]==player && board[1]==player && board[2]==player) ||
            (board[3]==player && board[4]==player && board[5]==player) ||
            (board[6]==player && board[7]==player && board[8]==player) ||
            (board[0]==player && board[3]==player && board[6]==player) ||
            (board[1]==player && board[4]==player && board[7]==player) ||
            (board[2]==player && board[5]==player && board[8]==player) ||
            (board[0]==player && board[4]==player && board[8]==player) ||
            (board[2]==player && board[4]==player && board[6]==player)) {
            
            printf("\n");
            printf(" %c | %c | %c \n", board[0], board[1], board[2]);
            printf("---+---+---\n");
            printf(" %c | %c | %c \n", board[3], board[4], board[5]);
            printf("---+---+---\n");
            printf(" %c | %c | %c \n", board[6], board[7], board[8]);

            printf("\n🎉 Player %c wins!\n", player);
            gameOver = 1;
            break;
        }

        // Switch player
        player = (player == 'X') ? 'O' : 'X';
    }

    if (!gameOver)
        printf("\nIt's a draw!\n");

    return 0;
}
