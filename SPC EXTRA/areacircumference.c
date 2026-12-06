#include <stdio.h>
int main()
{
    float r, area, circumference;
    float PI = 3.14159;
    printf("Enter the radius: ");
    scanf("%f", &r);
    area = PI * r * r;
    circumference = 2 * PI * r;
    printf("Area = %.2f\n", area);
    printf("Circumference = %.2f", circumference);
    return 0;
}