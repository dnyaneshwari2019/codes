//Write a code give the avergae of number  5 numbers

#include<stdio.h>
int Average(int,int,int,int,int);
int Average(int a,int b,int c,int d,int e){
    return (a+b+c+d+e)/5;
}

int main(){
    int a,b,c,d,e;
    printf("Enter the 5 number you want the average: ");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
printf("The average of 5 number is:%d",Average(a,b,c,d,e));


}