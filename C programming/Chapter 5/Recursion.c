#include <stdio.h>

// void printHw(int count);

// int main() {
//     printHw(5);
//     return 0;
// }

// void printHw(int count) {
//     if(count==0){
//     return;}
//     printf("Hello World\n");
//     printHw(count - 1);

// }
 

//ques.2

// int sum (int n);

// int main() {
//     printf("sum is : %d", sum(5)); 
//     return 0;
// }

// int sum (int n) {     
//     if(n==1){
//         return 1;
//     }                         //n=5
//     int sumf = sum(n-1);      //5-1=4
//     int sumk = sumf + n;      //4+1=5
//     return sumk;              //5
// }


//ques.3

// int fact(int n);

// int main() {
//     printf("fact is : %d",fact(5));
//     return 0;
// }

// int fact(int n) {
//     if(n==1) {
//         return 1;
//     }
//     int factl = fact(n-1);
//     int factk = factl * n;
//     return factk;
// }



//ques.4

// float convertTemp(float celsius);

// int main() {
//     float far = convertTemp(32);
//     printf("far : %f", far);
//     return 0;
// }
 
// float convertTemp(float celsius) {
//     float far = celsius * (9/5) + 32;
//     return far;
// }


//ques.5

int calculatePercentage(int sc, int maths, int sans);

int main() {
    int sc= 70;
    int maths=69;
    int sans=59;
    printf("percentage is : %d", calculatePercentage( sc, maths, sans));
    return 0;
}

int calculatePercentage(int sc, int maths, int sans) {
    return((sc + maths + sans )/3) ;
}
