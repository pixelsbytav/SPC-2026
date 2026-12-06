#include <stdio.h>
int main()
{
    int a;
    float b;
    char c;
    printf("Enter value of a as an integer=");
    scanf("%d",&a);
    printf("Enter value of b as a float=");
    scanf("%f",&b);
    printf("Enter value of c as an character=");
    scanf(" %c",&c);
    printf("Integer = %d\n", a);
    printf("Float = %f\n", b);
    printf("Character = %c\n", c);
    return 0;

}