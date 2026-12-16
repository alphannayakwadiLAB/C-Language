#include <stdio.h>

int factorial(int num);

int main()
{
     int number, result;
     
     printf("Enter a number: ");
     scanf("%d", &number);
     
     result = factorial(number);
     
     printf("Factorial = %d\n", result);
     
     return 0;
}

int factorial(int num)
{
     int i, fact = 1;
     
     for(i = 1; i <= num; i++)
     {
         fact = fact * i;
     }
     
     return fact;
}              
