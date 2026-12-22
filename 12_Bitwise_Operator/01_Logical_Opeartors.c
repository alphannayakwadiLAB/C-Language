#include <stdio.h>

int main() 
{
    int a = 10, b = 20;

    
    printf("Logical AND (&&): %d\n", (a < b && b > 15)); // Logical AND (&&)

    
    printf("Logical OR (||): %d\n", (a > b || b > 15)); // Logical OR (||)

    
    printf("Logical NOT (!): %d\n", !(a < b)); // Logical NOT (!)

    return 0;
}

