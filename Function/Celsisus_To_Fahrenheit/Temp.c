//Write a code to convert the celsisus to fahrenheit
#include<stdio.h>
int Temp(int);
int Temp(int celcius){
    return ((celcius*9)/5)+32;

}
int main(){
    int temp;
    printf("Enter the temoerature in celsius:");
    scanf("%d",&temp);
    printf("The temperature in Fahrenheit is:%d",Temp(temp));

}