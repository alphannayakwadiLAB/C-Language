#include <stdio.h>

int main()
{
     int a = 10, b = 20;
     int sum;
     
     int *p1 = &a;
     int *p2 = &b;
     
     sum = *p1 + *p2;
     
     printf("First number = %d\n",*p1);
     printf("Second number = %d\n",*p2);
     printf("Addition = %d\n",sum);
     
     return 0;
}     
