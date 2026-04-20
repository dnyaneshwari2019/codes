//write aa code  to program the factorial code by using recurssion function
#include<stdio.h>
int factorial(int);
int factorial(int n){

    if(n==1 || n==0){
        return 1;
    }
    return n*factorial(n-1);

}
int main(){
    int Num;
    printf("Enter the number: ");
    scanf("%d",&Num);
   int b =factorial(Num);
    printf("Factorial of %d is %d",Num,b);

}