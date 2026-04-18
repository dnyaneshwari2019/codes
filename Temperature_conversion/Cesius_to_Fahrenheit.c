#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Give temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    printf("Conversion of Celsius to Fahrenheit is: %.2f\n", fahrenheit);

    return 0;
}