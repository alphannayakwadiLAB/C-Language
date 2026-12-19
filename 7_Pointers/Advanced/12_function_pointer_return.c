#include <stdio.h>

int addition(int a, int b)
{
   return a + b;
}

int main()
{
    int result;
    
    int (*ptr)(int, int);
    
    ptr = addition;
    
    result = ptr (10, 20);
    
    printf("First number = 10\n");
    printf("Second number = 20\n");
    
    printf("Addition = %d\n", result);
    
    return 0;
}       
   
