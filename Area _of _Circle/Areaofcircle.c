//calculate the area of cirlce and modifythe same program to find to voulme of cylinder

#include<stdio.h>
int main(){
    float PI=3.14;
    int r,h;
    printf("please give the radiusof circle or cylinder=");
    scanf("%d",&r);
    printf("please give the hight of cylinder=");
        scanf("%d",&h);
   printf("Area of circle is = %f\n", PI * r * r);
printf("Volume of cylinder is = %f\n", PI * r * r * h);
}
