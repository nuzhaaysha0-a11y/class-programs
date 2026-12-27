#include <stdio.h>

float convert(float);

int main()
{
    float c, f;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);

    f = convert(c);

    printf("Fahrenheit = %.2f", f);

    return 0;
}

float convert(float c)
{
    return (c * 9 / 5) + 32;
}