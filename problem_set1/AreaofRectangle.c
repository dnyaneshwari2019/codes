//Write a code of area of rectangle

#include <stdio.h>

int main() {
    int length, breadth;

    printf("Enter the length of rectangle: ");
    scanf("%d", &length);

    printf("Enter the breadth of rectangle: ");
    scanf("%d", &breadth);

    printf("Area of Rectangle is = %d\n", length * breadth);

    return 0;
}