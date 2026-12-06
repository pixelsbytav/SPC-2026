#include <stdio.h>
int main()
{
    float r, vol;
    printf("Enter radius: ");
    scanf("%f", &r);
    vol = (4.0 / 3.0) * 3.14 * r * r * r;
    printf("Volume of sphere = %f", vol);

    return 0;
}