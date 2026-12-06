#include <stdio.h>
int main()
{
    float a,b,c,avg;
    printf("Enter a=");
    scanf("%f",&a);
    printf("Enter b=");
    scanf("%f",&b);
    printf("Enter c=");
    scanf("%f",&c);
    avg=(a+b+c)/3;
    printf("Average of a,b,c=%f",avg);
    return 0;

}