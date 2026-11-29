#include <stdio.h>
void addNumbers(void);

int main()
{
    addNumbers();
    
    return 0;
}

void addNumbers(void)
{
    int a = 10, b = 20 , sum;
    
    sum = a + b;
    
    printf("First Number  = %d\n", a);
    printf("Second Number = %d\n", b);  
    printf("Sum           = %d\n", sum);      

}
