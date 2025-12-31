// #include <stdio.h>
//                                                        // Write a program to check if a given number is  Armstrong number or not.
// int main() {
//     int num, sum, d1, d2, d3;
//     printf("enter num : ");
//     scanf("%d",&num);

//     d1 = num % 10;         
//     d2 = (num / 10) % 10;  
//     d3 = num / 100;

//     sum = (d1*d1*d1) + (d2*d2*d2) + (d3*d3*d3);

//     if(sum == num){
//         printf("%d is an Armstrong number.\n", num);
//     } else {
//         printf("%d is not an Armstrong number.\n", num);
//     } 
//     return 0;
// }



// #include <stdio.h>
//                                                         //Write a program to check if the given number is a  natural number. 
// int main() {
//     int n;
//     printf("enter num : ");
//     scanf("%d",&n);

//                                 // n>=1?printf("natural no"):printf("error");
//     // if(n>=1) {
//     //     printf("natural no.");
//     // } else {
//     //     printf("error");
//     // } 
//     return 0;
// }
                            
#include <stdio.h>
#include <math.h>
int main() {
    int a,b;                                                       //calculater
    char ch;
    printf("enter 1st no : ");
    scanf("%d",&a);

    printf("enter 2st no : ");
    scanf("%d",&b);

     printf("enter symbol : ");
    scanf(" %c",&ch);

    switch(ch) {
        case '+' :printf("%d\n",a+b);
                  break;
            case '*' :printf("%d\n",a*b);
                       break;
                case '-' :printf("%d\n",a-b);
                          break;
                  case '/' :if(b!=0){
                    printf("%d\n",a/b);
                  } else {
                    printf("error");
                  }
                            break;
                            default : 
                                   printf("invalid"); 
    }
    return 0;
}
