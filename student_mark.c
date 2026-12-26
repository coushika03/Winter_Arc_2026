#include <stdio.h>

int main()
{
    int marks[5], total = 0;
    float average;

    printf("Enter marks for 5 subjects:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        if (marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks! Enter marks between 0 and 100.\n");
            return 1;
        }

        total = total + marks[i];
    }

    average = total / 5.0;

    printf("\nTotal Marks = %d\n", total);
    printf("Average = %.2f\n", average);

    return 0;
}