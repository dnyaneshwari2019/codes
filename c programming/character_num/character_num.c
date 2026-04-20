//write the codde where the  enter value is charter or number also if character show it as upper and lower case
#include<stdio.h>
int main(){
     char input;
     printf("Enter the input :");
     scanf("%c",& input);
     printf("%d",input);
     if(input>=65 && input<=90){
        printf("User enter the %c  upper case characte");

     }
    else if(input>=97 && input<=122){
        printf("User enter the %c  lower case character");
     }
     else if(input>=48 && input<=57){
                printf("User enter the %cnumeber",input);
     
     }
     else{
          printf("User enter the %c special character");
     }
}