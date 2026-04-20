    //write a program   of factorial of given number by using the user input by using for loop
    #include<stdio.h>
    int main(){
        int num,fact=0,a=0,b=1;
        printf("Enter the number:");
        scanf("%d",&num);
    fact=num;
        for(num;num>=1;num--){
        a=b*num;
        b=a;
        printf("%d\n",a);
        }
        printf("The factorial of %d is:%d\n",fact,a);
    }