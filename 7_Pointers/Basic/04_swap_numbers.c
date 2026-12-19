#include <stdio.h>

int main()
{
    int a = 10, b = 20;
    int temp;
    
    int *p1 = &a;
    int *p2 = &b;
    
    printf("Before swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
    
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    
    printf("\nAfter swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
    
    
    return 0;
}    
