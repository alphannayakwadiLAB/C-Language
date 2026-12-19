#include <stdio.h>

int main()
{
    int num = 100;
    
    int *ptr;
    int **dptr;
    
    ptr = &num;
    dptr = &ptr;
    
    printf("Value of num = %d\n", num);
    
    printf("Using single pointer = %d\n", *ptr);
    
    printf("Using double pointer = %d\n", **dptr);
    
    printf("Address of num = %p\n", (void*)&num);
    
    printf("Address stored in ptr = %p\n", (void*)ptr);
    
    printf("Address stored in dptr = %p\n", (void*)dptr);
    
    return 0;
    
}    
