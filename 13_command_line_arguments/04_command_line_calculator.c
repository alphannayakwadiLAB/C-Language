#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 4)
    {
        printf("Usage: %s <num1> <operator> <num2>\n", argv[0]);
        printf("Example: %s 10 + 20\n", argv[0]);
        return 1;
    }

    int num1 = atoi(argv[1]);
    char op = argv[2][0];
    int num2 = atoi(argv[3]);

    switch (op)
    {
        case '+':
            printf("Addition: %d\n", num1 + num2);
            break;

        case '-':
            printf("Subtraction: %d\n", num1 - num2);
            break;

        case '*':
            printf("Multiplication: %d\n", num1 * num2);
            break;

        case '/':
            if (num2 == 0)
            {
                printf("Error: Division by zero is not allowed.\n");
            }
            else
            {
                printf("Division: %.2f\n", (float)num1 / num2);
            }
            break;

        default:
            printf("Invalid operator!\n");
    }

    return 0;
}

