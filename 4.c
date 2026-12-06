#include <stdio.h>
int main()
{
    int a,b,c,avg=0;
    printf("Enter a=");
    scanf("%d", &a);
    printf("Enter b=");
    scanf("%d", &b);
    printf("Enter c=");
    scanf("%d", &c);
    avg=(a+b+c)/3;
    printf("Average=%d",avg);
    return 0;
}
