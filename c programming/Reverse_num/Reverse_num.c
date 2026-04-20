//Write the code  to print the number in reverse
#include<stdio.h>
int main(){
    int num;
    printf("Enter the num:");
    scanf("%d",&num);
    
    for(int i=num;i>=0;i--){
        printf("%d\n",i);
    }
}