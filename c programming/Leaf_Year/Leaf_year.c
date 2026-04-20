//Write a program wheather the year is leaf year por not
#include<stdio.h>
int main(){
    int Year;
    printf("Enter the Year");
    scanf("%d",&Year);
    if(Year%4==0 && Year%4==0 && Year%100!=0){
        printf("%d is leaf Year",Year);
    }
    else{
             printf("%d is not leaf Year",Year);
    }
}