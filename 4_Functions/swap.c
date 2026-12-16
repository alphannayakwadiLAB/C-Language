#include <stdio.h>

unsigned char swapNibbles(unsigned char num);

int main()
{
     unsigned char num, result;
     
     printf("Enter an 8-bit number: ");
     scanf("%hhu", &num);
     
     result = swapNibbles(num);
     
     printf("Original number = %u\n", num);
     printf("After swaooing nibbles = %u\n", result);
     
     return 0;
}

unsigned char swapNibbles(unsigned char num)
{
     return ((num & 0x0F) << 4) | ((num & 0xF0) >> 4);
}          
    
     
     
     
     
     
