#include <stdio.h>

int main()
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Explicit typecasting to ensure floating-point division (9.0 / 5.0)
    fahrenheit = ((float)9 / (float)5) * celsius + 32;

    printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}

