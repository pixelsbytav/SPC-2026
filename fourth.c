#include <stdio.h>
int main()
{
    // declaration with definition
int defined_var;
printf("defined_var:%d\n", defined_var);
// assignment
defined_var=12;
// declaration + definition + initialization
int ini_var=25;
printf("value of defined_var after assignment:%d\n",defined_var);
printf("value of ini_var:%d", ini_var);
return 0;
}
