#include <stdio.h>

int main()
{
     int arr[5] = {25, 85, 12, 100, 45};
     int *ptr;
     int largest;
     
     ptr = arr;
     largest = *ptr;
     
     for(int i = 1; i < 5; i++)
     {
         if(*(ptr + i) > largest)
         {
             largest = *(ptr + i);
         }
     }
     
     printf("Array elements: ");
     
     for(int  i = 0; i < 5; i++)
     {
         printf("%d ", *(ptr + i));
     }
     
     printf("\nLargest number = %d", largest);
     
     return 0;
}                
