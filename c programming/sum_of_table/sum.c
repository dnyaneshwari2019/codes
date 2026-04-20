//write  a code to the sume of multiplication of table 8
#include<stdio.h>
int main(){
    int num,i=0,sum=0,mul=0;
    printf("Enter the number:");
    scanf("%d",&num);

    do{
        i++;
        mul=num*i;
        sum+=mul;
        printf("table is:%d\n",mul);
        mul=0;
    }while(i<=10);

   printf("sum of table is:%d\n",sum);
}