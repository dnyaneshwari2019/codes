//write a code to use the continue keyword

#include<stdio.h>
int main(){
    int i=0,skip=5;
    while(i<=10){
        if(i==skip){
            i++;
       
        continue;
    }
     printf("%d\n",i);
     i++;
}

}