#include <stdio.h>

union Data
{
    int a;
    float b;
    char c;
};

int main()
{
    union Data d;
    
    printf("Size of int : %zu bytes\n", sizeof(d.a));    
    printf("Size of float : %zu bytes\n", sizeof(d.b));   
    printf("Size of char : %zu bytes\n", sizeof(d.c));  
    
    printf("Size of Union : %zu bytes\n", sizeof(d));  
    
    return 0;
}      
