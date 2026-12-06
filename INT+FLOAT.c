#include <stdio.h>
int main()
{
    // declare variables
    char name[50];
    int age;
    float marks1, marks2, marks3;
    float total, percentage;

    // take input from the user
    printf("Enter your name: ");
    scanf("%49s", &name);

    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter marks in subject 1: ");
    scanf("%f", &marks1);

    printf("Enter marks in subject 2: ");
    scanf("%f", &marks2);

    printf("Enter marks in subject 3: ");
    scanf("%f", &marks3);

    // calculate total and percentage
    total=marks1 + marks2 + marks3;
    percentage=total/3;

    //display deatails
    printf("\n=================================================\n");
    printf("         STUDENT DETAILS\n");
    printf("\n=================================================\n");

    printf("Name        :%s\n", name);
    printf("Age         :%d years\n", age);
    printf("Subject 1   :%.2f\n", marks1);
    printf("Subject 2   :%.2f\n", marks2);
    printf("Subject 3   :%.2f\n", marks3);
    printf("\n=================================================\n");
    printf("Total Marks :%.2f/300\n", total);
    printf("Percentage :%.2f%%\n", percentage);
    return 0;
}