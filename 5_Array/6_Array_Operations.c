#include <stdio.h>

int main()
{
    int a[100], n, i, j, choice, pos, value, key, temp, sum = 0;
    
    printf("Enter array size: ");
    scanf("%d", &n);
    
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
          scanf("%d", &a[i]);
    }
    
    printf("1. Display(Transversal)\n");  
    printf("2. Insertion\n"); 
    printf("3. Deletion\n");  
    printf("4. Searching\n");
    printf("5. Updating\n");   
    printf("6. Sorting\n"); 
    printf("7. Reversing\n");   
    printf("8. Sum\n"); 
    printf("9. Maximum and Minimum\n"); 
    
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    
    switch(choice)
    {
          case 1: 
                printf("Array elements: ");
                for(i = 0; i < n; i++)
                    printf("%d ", a[i]);
                break;
                
          case 2:
                printf("Enter position and value: ");
                scanf("%d%d", &pos, &value);
                
                if(pos <1 || pos > n + 1 || n >= 100)
                {
                       printf("Invalid position or array full");
                       break;
                }
                
                for(i = n; i >= pos; i--)
                    a[i] = a[i-1];
                    
                a[pos-1] = value;
                n++;
                
                printf("After insertion: ");
                for(i = 0; i < n; i++)
                    printf("%d ", a[i]);
                break;
                
          case 3:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                
                if(pos < 1 || pos > n)
                {
                    printf("Invalid position");
                    break;
                }
                
                for(i = pos-1; i < n-1; i++)
                    a[i] = a[i+1];
                    
                n--;
                
                printf("After deletion: ");
                for(i = 0; i < n; i++)
                    printf("%d ", a[i]);
                break;
            
          case 4:
                printf("Enter element to search: ");
                scanf("%d", &key);
                
                for(i = 0; i < n; i++)
                {
                      if(a[i] == key)
                         break;
                }
                
                if(i < n)
                   printf("Element found at position %d", i+1);
                else
                   printf("Element not found");
                break;
                
          case 5:
                printf("Enter position and new value: ");
                scanf("%d%d", &pos, &value);
                
                if(pos < 1 || pos > n)
                {
                     printf("Invalid position");
                     break;
                }
                
                a[pos-1] = value;
                
                printf("After Updating: ");
                for(i = 0; i < n; i++)
                    printf("%d ", a[i]);
                break;
                
          case 6:
                for(i = 0; i < n-1; i++)
                {
                    for(j = 0; j < n-i-1; j++)
                    {
                        if(a[j] > a[j+1])
                        {
                             temp = a[j];
                             a[j] = a[j+1];
                             a[j+1] = temp;
                        }
                    }
                }
                
                printf("Sorted Array: ");
                for(i = 0;i < n; i++)
                   printf("%d ", a[i]);
                break;
                
           case 7:
                 for(i = 0; i < n/2; i++)
                 {
                      temp = a[i];
                      a[i] = a[n-1-i];
                      a[n-1-i] = temp;
                  }
                  
                  printf("Reversed array: ");
                  for(i = 0; i < n; j++)
                      printf("%d ", a[i]);
                  break;
                  
           case 8:
                  for(i = 0; i < n; i++)
                      sum += a[i];
                  
                  printf("Sum = %d", sum);
                  break;
                  
            case 9:
                  if(n <= 0)
                  {
                        printf("Array is empty");
                        break;
                  }
                  
                  temp = a[0];
                  value = a[0];
                  
                  for(i = 1; i < n; i++)
                  {
                        if(a[i] > temp)
                            temp = a[i];
                        
                        if(a[i] < value)
                            value = a[i];
                  }
                  
                  printf("Maximum = %d\n", temp);
                  printf("Minimum = %d", value);
                  break;
                  
                  default:
                      printf("Invalid choice");
             }
             
             return 0; 
}                                                              
                                                                                                                                 
