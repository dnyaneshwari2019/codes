#include<stdio.h>
int sum(int,int);
int sum(int w, int f){
    return w+f;
}

int main(){
    int a,b;
    printf("Enter two numbers:");
    scanf("%d %dn",&a,&b);
   int c =sum(a,b);
   printf("Sum of Two number is %d",c);

}