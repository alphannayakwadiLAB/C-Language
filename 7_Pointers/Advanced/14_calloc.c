#include <stdio.h>
#include <stdlib.h>

int main()
{
       int n, sum = 0;
       int *ptr;
       
       printf("Enter number of elements: ");
       scanf("%d", &n);
       
       ptr = (int *)calloc(n, sizeof(int));
       
       if(ptr == NULL)
       {
           printf("Memory allocation failed!");
           return 1;
       }
       
       printf("\nInitial array values:\n");
       
       for(int i = 0; i < n; i++)
       {
           printf("%d ", ptr[i]);
       }
       
       printf("\n\nEnter %d elements:\n", n);
       
       for(int i = 0; i < n; i++)
       {
           scanf("%d", &ptr[i]);
       }
       
       for(int i = 0; i < n; i++)
       {
           sum = sum + ptr[i];
       }
       
       printf("\nArray elements: ");
       
       for(int i = 0; i < n; i++)
       {
           printf("%d ", ptr[i]);
       }
       
       printf("\nSum = %d\n", sum);
       
       free(ptr);
       
       return 0;
}                           
       
