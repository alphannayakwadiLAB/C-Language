#include <stdio.h>

int main()
{
       int a = 10;
       int*ptr = &a;
       
       printf("Original value = %d\n",a);
       
       *ptr = 50;
       
       printf("Modified value = %d\n",a);
       
       return 0;
}       
