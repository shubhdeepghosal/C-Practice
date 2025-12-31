// #include <stdio.h>

// int main() {
//     //int marks1 = 97;
//     //int marks2 = 98;
//     //int marks3 = 89;

//     int marks[] = {97, 98, 89};
//     return 0;
// } 


// int main() {
//     int marks[3];
//     printf("enter : ");
//     scanf("%d", &marks[0]);

//     printf("enter : ");
//     scanf("%d", &marks[1]);

//     printf("enter : ");
//     scanf("%d", &marks[2]);

//     printf("a = %d, b = %d, c = %d", marks[0], marks[1], marks[2]);
//     return 0;
// }


//Write a program to enter price of 3 items & print their final cost with gst.
// int main() {
//     float price[3];
//     printf("enter : ");
//     scanf("%f", &price[0]);

//     // printf("enter : ");
//     scanf("%f", &price[1]);

//     // printf("enter : ");
//     scanf("%f", &price[2]);

//     printf("total price 1 : %f",price[0]+(0.18*price[0]));
//     printf("total price 2 : %f",price[1]+(0.18*price[1]));
//     printf("total price 3 : %f",price[2]+(0.18*price[2]));
//     return 0;
// }    

//     int marks[3];
//     printf("enter : ");
//     scanf("%d", &marks[0]);

//     printf("enter : ");
//     scanf("%d", &marks[1]);

//     printf("enter : ");
//     scanf("%d", &marks[2]);

//     printf("a = %d, b = %d, c = %d", marks[0], marks[1], marks[2]);
//     return 0;
// }







#include <stdio.h>

int main() {
    int aadhar[5];

    int *ptr = &aadhar[0];
    for(int i=0; i<5; i++) {
        printf("%d index : ", i);
        scanf("%d", aadhar[i]);
    }
    for(int i=0; i<5; i++) {
        printf("%d index = %d\n", i, aadhar[i]);
    }
    return 0;
}