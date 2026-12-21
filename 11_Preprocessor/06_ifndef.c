#include <stdio.h>

int main()
{
    #ifndef AGE
        printf("AGE is not defined.");
    #endif

    return 0;
}

