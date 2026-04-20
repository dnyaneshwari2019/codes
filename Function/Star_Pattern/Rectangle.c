//Write a codeto print rectangle pattern
#include<stdio.h>
int main(){int Num,row,column;
    printf("enter the  rows and coloumn :");
    scanf("%d %d",&row,&column);

    for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
            printf("*");
        
        }
         printf("\n");
    }
}
