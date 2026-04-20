//Write a code  to print the greatest number amoung 4 number the user input 
#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter the four numbers:");
    scanf("%d%d%d%d",&a,&b,&c,&d);
  if(a>b&&a>c&a>d){
    printf("%d is greatest number",a);
  }
else if(b>a&&b>c&b>d){
    printf("%d is greatest number",b);
  }
  else if(c>a&&c>b&c>d){
    printf("%d is greatest number",c);
  }
  else if(d>b&&d>c&d>a){
    printf("%d is greatest number",d);
  }
  else{
        printf("all are same");
  }
}