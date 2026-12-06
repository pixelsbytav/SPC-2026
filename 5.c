#include <stdio.h>
int main()
{
    int p,n;
    float r,si;
    printf("Enter Principal Amount=");
    scanf("%d", &p);
    printf("Enter No of Years=");
    scanf("%d", &n);
    printf("Enter Rate Of Interest=");
    scanf("%f", &r);
    /* formula for simple interest * */
 si=p*n*r/100;
    printf("Simple Interest=%f", si);
return 0;
}
