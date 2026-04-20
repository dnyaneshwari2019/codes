//Wrirte a code to print sum of first natural number by using the recursive function
#include<stdio.h>
int sum(int);
int sum(int Num){
    if(Num==1){
    return 1;}
    return Num+sum(Num-1);


}


int main(){
    int Num;
    printf("Enter the number till you want the sum:");
    scanf("%d",&Num);
    printf("sum of number is: %d",sum(Num));


}