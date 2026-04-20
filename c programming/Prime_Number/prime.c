//write a code wheter the number is prime or not
#include<stdio.h>
int main(){
    int num,i,j=0,divider,c;
    printf("Enter the number:");
    scanf("%d",&num);
    i=num;
      while(num>=1){
        c=i%num;
        if(c==0){
            j++;
            
        }
        num--;
      }
      if(j==2){
       printf("It is prime number");
}else{
     printf("It is not prime number");
}
}