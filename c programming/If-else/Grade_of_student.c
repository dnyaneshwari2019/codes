//Write a program  to give the gardes to studes as per there  marks
#include<stdio.h>
int main()
{int marks;
    printf("Enter the student makrs:");
    scanf("%d",&marks);
    if(marks>=91){
        printf("Student get 'A' grade");
    }
       if(marks>=81 && marks<=90){
        printf("Student get 'B' grade");
    }
   if(marks>=70 && marks<=80){
        printf("Student get 'c' grade");
    }
       if(marks<=69){
        printf("Student get failed");
    }

}