//write a code to print the pattern of square with the number not star
#include<stdio.h>
int main(){
    int row,column;
    printf("Enter the row and column you want to print");
    scanf("%d%d",&row,&column);
    for(int i=1;i<=row;i++){
        for(int j=1;j<=column;j++){
            printf("%d",j);
            printf("\t");

        }
        printf("\n");

    }

}