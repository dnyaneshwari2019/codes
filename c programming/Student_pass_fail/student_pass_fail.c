//Write a program wheter the student get pass or fail 

#include<stdio.h>
int main(){
    int percentage;
     printf(" enter the student percentage:");
     scanf("%d",percentage);
     if(percentage<=34){
     printf("Student get failed");
      
}   else {
      printf("Student get passed");
}
}