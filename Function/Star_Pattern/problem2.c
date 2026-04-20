//write the code to print the star 
#include<stdio.h>
int main(){
    int column;
    printf("enter the column:");
    scanf("%d",&column);
    int row=column;
    for(int i=0;i<=row;i++){
    for(int j=column; j>=1;j--){
        printf("*\t");
    }
    printf("\n");
   column--;
}
}