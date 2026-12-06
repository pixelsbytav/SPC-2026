#include <stdio.h>
int main()
{
    int num;
    printf("Enter your marks: ",num);
    scanf("%d", &num);
   if(num>100 || num<0)
   {
    printf("Invalid",num);
}
   else if(num>=75)
   {
    printf("Grade A");
}
else if(num>=50)
   {
    printf("Grade B");
}
else if(num>=35)
   {
    printf("Grade C");
}
else if(num>=0)
   {
    printf("Grade D");
}
    return 0;
}

