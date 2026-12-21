#include <stdio.h>

#define NUM 10

int main()
{
    #if NUM > 5
        printf("NUM is greater than 5");
    #else
        printf("NUM is less than or equal to 5");
    #endif

    return 0;
}

