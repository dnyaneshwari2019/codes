//Write a code  when user give num  then reverse table will print of that number
#include<stdio.h>
int main(){
    int num, i=10;
    printf("Enter the number:");
    scanf("%d",&num);
    while(i>=1){
        printf("%d\n",num*i);
        i--;
    }
}