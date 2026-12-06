#include <stdio.h>
int main ()
{
    float a,b;
    printf("Enter the temperature in centigrade= ");
    scanf("%f", &a);
    b=(a * 9 / 5) + 32;
    printf("Temperature in fahrenheit= %f",b);
    return 0;
}