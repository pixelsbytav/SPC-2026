#include <stdio.h>
int main()
{
    float r, area1;
    double R, area2;
    printf("Enter radius: ");
    scanf("%f", &r);
    area1 = 3.14 * r * r;
    printf("Area using float = %f\n", area1);
    printf("Enter radius again: ");
    scanf("%lf", &R);
    area2 = 3.14 * R * R;
    printf("Area using double = %lf", area2);
    return 0;
    
}