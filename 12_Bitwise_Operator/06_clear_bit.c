#include <stdio.h>

int main() 
{
    int num = 10;
    int position = 1;

    printf("Original number: %d\n", num);

    
    num = num & ~(1 << position);

    printf("After clearing bit: %d\n", num);

    return 0;
}

