#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main() {
    srand(time(0));
    int num = (rand() % 100) + 1;
    int Guess_Number,guessed=0;

do{
    printf("Guess the number\n");
    scanf("%d",&Guess_Number);
    guessed++;
    if(Guess_Number>num){
        printf("Guessed number is less than that number\n");
  
    }else if(Guess_Number<num){
            printf("Guessed number is higher than that number\n");
    }

}while(Guess_Number!=num);
printf("you guess the number is %d at the attempt of%d",Guess_Number,guessed);
}