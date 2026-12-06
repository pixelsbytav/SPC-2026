#include <stdio.h>
int main()
{
    float h,w,p;
    printf("Enter height: ");
    scanf("%f", &h);
    printf("Enter width: ");
    scanf("%f", &w);
    p = 2 * (h+w);
    printf("Perimeter of rectangle = %f", p);

    return 0;
}