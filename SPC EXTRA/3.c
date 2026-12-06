#include <stdio.h>
int main()
{
    int a, b;
    float x, y;
    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);
    printf("Integer sum = %d\n", a + b);
    printf("Enter two floats: ");
    scanf("%f%f", &x, &y);
    printf("Float sum = %f", x + y);

    return 0;
}