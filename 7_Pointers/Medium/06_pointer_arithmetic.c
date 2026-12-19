#include <stdio.h>

int main()
{
   int a[] = {10,20,30,40};
   int *p = a;
   
   printf("%d\n", *p);
   
   p++;
   
   printf("%d\n", *p);
   
   return 0;
}   
