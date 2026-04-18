//write a program for simple interest for set of  taken values from user of principal,number of years,rate of interest
#include<stdio.h>
int main(){
int principal,time,Rate;
printf("Enter the values Principal:");
scanf("%d",&principal);
printf("Enter the value of Rate");
scanf("%d",&Rate);
printf("Enter the time taken in days:");
scanf("%d",&time);
printf("Simple interest is:%d",(principal*Rate*time)/100);
}