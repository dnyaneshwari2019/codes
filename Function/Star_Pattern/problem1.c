///print the pattern
#include<stdio.h>
int main(){
    int row;
    printf("Enter the number of row  you you want to print:");
    scanf("%d",&row);
    for(int i=0;i<row;i++){
        for(int j=0;j<=i;j++){
            printf("*\t");
        }
        printf("\n");
    }

}