#include <stdio.h>
int main()
{
    int a, b, c, min, max, median;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    min = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    median = (a + b + c) - min - max;

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
    printf("Median = %d\n", median);

    return 0;
}