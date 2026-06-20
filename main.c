#include <stdio.h>
#include "calculator.h"
int main()
{
    int a, b, choice;
    printf("Enter two numbers: ");
    scanf("%d %d\n", &a, &b);

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    fflush(stdout);

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Result = %d\n", add(a, b));
            break;
        case 2:
            printf("Result = %d\n", subtract(a, b));
            break;
        case 3:
            printf("Result = %d\n", multiply(a, b));
            break;
        case 4:
            if (b == 0)
                printf("Division by zero is not possible.\n");
            else
                printf("Result = %.2f\n", divide(a, b));
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}