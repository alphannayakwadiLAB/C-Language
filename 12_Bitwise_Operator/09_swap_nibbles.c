#include <stdio.h>

int main() 
{
    unsigned char num = 100;
    unsigned char result;

    printf("Original number: %u\n", num);


    result = (num << 4) | (num >> 4);

    printf("After swapping nibbles: %u\n", result);

    return 0;
}

