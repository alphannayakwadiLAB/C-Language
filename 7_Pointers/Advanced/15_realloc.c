#include <stdio.h>
#include <stdlib.h>

int main()
{
       int *ptr;
       int *temp;
       int i;
       
       ptr = malloc(3 * sizeof(int));
       
       if(ptr == NULL)
       {
            printf("Memory allocation failed!");
            return 1;
       }
       
       printf("Enter 3 elements:\n");
       
       for(i = 0; i < 3; i++)
       {
            scanf("%d", &ptr[i]);
       }
       
       temp = realloc(ptr, 5 * sizeof(int));
       
       if(temp == NULL)
       {
            printf("Memory reallocation failed!");
            free(ptr);
            return 1;
       }
       
       ptr = temp;
       
       printf("Enter 2 more elements:\n");
       
       for(i = 3; i < 5; i++)
       {
            scanf("%d", &ptr[i]);
       }
       
       printf("Array elements:\n");
       
       for(i = 0; i < 5; i++)
       {
           printf("%d ", ptr[i]);
       }
       
       free(ptr);
       
       return 0;
}                          
           
