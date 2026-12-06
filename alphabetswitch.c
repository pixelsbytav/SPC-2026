#include <stdio.h>
int main ()
{
    int month;
    printf("Enter a alphabet (1-26): ");
    scanf("%d", &month);
    switch (month)
    {
        case 1: case 5: case 9: case 15: case 21:
        printf("It is a vowel");
        break;
        case 2: case 3: case 4: case 6: case 7: case 8: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20:
        case 22: case 23: case 24: case 25: case 26:
        printf("It is a consonant");
        break;
        default:
        printf("Invalid output");
    }
    return 0;
}