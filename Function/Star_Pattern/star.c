//print the stra pattern in first lint print 1 star in 2nd line print 3 star in 3 line print 5 star
#include<stdio.h>
int main(){
    for(int i=0;i<3;i++){
        for(int j=0;j<2*i+1;j++){
            printf("*");
            
        }
        printf("\n");
    }
}