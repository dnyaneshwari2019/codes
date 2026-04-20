//Write a code square of number  by using the math.h function
#include<stdio.h>
#include<math.h>
int main(){
    int Num;
    printf("Enter the number:");
    scanf("%d",&Num);
    printf("The suqaure of the number is :%f",pow(Num,2));//Pow  return value i float not in int 
}