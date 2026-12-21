#include <stdio.h>

#define PI 3.14

int main()
{
    printf("Value of PI = %f\n", PI);

    #undef PI

    #define PI 3.14159

    printf("New value of PI = %f\n", PI);

    return 0;
}

