#include <stdio.h>

int main() {
//     // int age;                                                     //Q1
    // printf("enter age : ");
    // scanf("%d", &age);

    // if(age > 18) {
    //     printf("adult \n");
    //     printf("they can vote \n");
    //     printf("they can ride \n");
    // }
    // else {
    //     printf("not an adult \n");
    // }

    // printf("thank you");
    // return 0;


                                                                    //Q2
 // int age;
    // printf("enter age : ");
    // scanf("%d", &age);

    // if(age >= 18) {
    //     printf("adult \n");
    // }

    // else if(age > 13 && age < 18) {
    //     printf("teenager \n");
    // }

    // else {
    //     printf("child");
    // }
    
    // return 0;

 // int age;                              //ternary   (only work in single line)           //Q3
    // printf("enter age : ");
    // scanf("%d", &age);

    // age >= 18 ? printf("adult \n") : printf("not adult \n");

    // return 0;


                                                   //top 5 questions
                                                   //ques.1

   // int a, b;
   // printf("enter a : ");
   // scanf("%d", &a);

   // printf("enter b : ");
   // scanf("%d",&b);

   // printf("remainder is : %d", a%b);

   // return 0;  

                                                   //ques.2    
   // int n;
   // printf("enter no : ");
   // scanf("%d",&n);

   // if(n % 2==0 && n % 3==0) {
   //    printf("yes");
   // }
   //    else{
   //       printf("no");
   //    }
                              
                                                            //ques.3

                                                           
int year;                                                   //leap year rule : divisible by 400 or                                                          divisible by 4 and noy divisible by 100
printf("enter year : ");                                    //  (divisible by 4 and noy divisible by 100)
scanf("%d", &year);

if(year % 400 == 0 || year % 4 == 0 && year % 100 != 0) {
   printf("leap year");
}
else  {
   printf("not a leap year");
}



//}     

//    #include <stdio.h>

// int main()
// {
//     int a, b;
//     printf("Enter the values: ");
//     scanf("%d", &a);

//     printf("Enter the values: ");
//     scanf("%d", &b);


//     if (a > b)
//     {
//         printf("is greater than %d\n", a, b);
//     }
//     else
//     {
//         printf("is smaller than %d\n", a, b);
//     }

//     return 0;
// }





//practice ques.

// #include <stdio.h>

// int main() {
//     int i;
//     printf("enter no : ");
//     scanf("%d",&i);

//     if(i%400==0 || i%4==0 && i%100 !=0){
//         printf("leap year");
//     } else {
//         printf("no");
//     }

    return 0;
}