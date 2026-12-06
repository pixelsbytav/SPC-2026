#include <stdio.h>
int main()
{
    int a=9; 
//integer value with positive data
int b=-9;
//integer value with negative data
int c=89U;
// U or u is used for unsigned int in C
long int d=99998L;
// L or l is used for long int in C
printf("integer value with positive data: 5d\n", a);
printf("integer value with negative data: 5d\n", b);
printf("integer value with unsigned data: 5d\n", c);
printf("integer value with long data: 5d\n", d);
return 0;
}