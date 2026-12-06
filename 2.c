#include <stdio.h>
int main()
{
    int a,b,rem=0;
    printf("Enter a=");
    scanf("%d", &a);
    printf("Enter b=");
    scanf("%d", &b);
    rem=a%b;
    printf("Remainder=%d",rem);
    return 0;
}