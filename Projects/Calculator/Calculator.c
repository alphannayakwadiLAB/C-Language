#include <stdio.h>

int main()
{
    int choice;
    double num1, num2, result;

    while (1)
    {
        printf("\n============================\n");
        printf("       SIMPLE CALCULATOR    \n");
        printf("============================\n");

        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Modulus (%%)\n");
        printf("6. Exit\n");

        printf("============================\n");

        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        if (choice == 6)
        {
            printf("Thank you for using Calculator!\n");
            break;
        }

        if (choice < 1 || choice > 6)
        {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        printf("Enter first number: ");
        if (scanf("%lf", &num1) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        printf("Enter second number: ");
        if (scanf("%lf", &num2) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                result = num1 + num2;
                printf("Result = %.2lf\n", result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result = %.2lf\n", result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result = %.2lf\n", result);
                break;

            case 4:
                if (num2 == 0)
                {
                    printf("Error! Division by zero is not allowed.\n");
                }
                else
                {
                    result = num1 / num2;
                    printf("Result = %.2lf\n", result);
                }
                break;

            case 5:
                if (num1 != (int)num1 || num2 != (int)num2)
                {
                    printf("Modulus requires integer numbers.\n");
                }
                else if ((int)num2 == 0)
                {
                    printf("Error! Modulus by zero is not allowed.\n");
                }
                else
                {
                    printf("Result = %d\n", (int)num1 % (int)num2);
                }
                break;
        }
    }

    return 0;
}

