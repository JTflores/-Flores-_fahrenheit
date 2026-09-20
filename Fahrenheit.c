#include <stdio.h>

int main() {
    float fahrenheit;
    float celsius;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32) * 5 / 9;

    printf("\nTemperature in Celsius: %.2f C\n", celsius);
    printf("Temperature conversion completed successfully.\n");

    return 0;
}
