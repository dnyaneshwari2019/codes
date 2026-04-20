//write a code to use the Break keyword

#include<stdio.h>
int main(){
    int i=0,skip=5;
    while(i<=10){
        if(i==skip){
            i++;
       
        break;
    }
     printf("%d\n",i);
     i++;
}

}