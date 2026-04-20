//write a program to print the fabbonic series 
#include<stdio.h>
int main(){
    int a=0,b=1,next=0,Num;
    printf("Enter the number you want to print the fabbonic series till");
    scanf("%d",&Num);
    for(int i=1;i<=Num;i++){
        next=a+b;
        a=b;
        b=next;
        printf("%d\n",next);
    }
}