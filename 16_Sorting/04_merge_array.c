#include <stdio.h>

int main()
{
    int arr1[100], arr2[100], merge[200];
    int n1, n2, i, j, k = 0;

    printf("Enter first array size: ");
    scanf("%d", &n1);

    if (n1 < 1 || n1 > 100)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter first array elements:\n");

    for (i = 0; i < n1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter second array size: ");
    scanf("%d", &n2);

    if (n2 < 1 || n2 > 100)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter second array elements:\n");

    for (i = 0; i < n2; i++)
    {
        scanf("%d", &arr2[i]);
    }

  
    for (i = 0; i < n1; i++)
    {
        merge[k] = arr1[i];
        k++;
    }

    
    for (j = 0; j < n2; j++)
    {
        merge[k] = arr2[j];
        k++;
    }

   
    printf("Merged Array:\n");

    for (i = 0; i < k; i++)
    {
        printf("%d ", merge[i]);
    }

    return 0;
}

