#include <stdio.h>

int main()
{
    int arr[2][2][2]={
    {
        {1,2},
        {3,4}
    },
    {
        {5,6},
        {7,8}
    }
};

    printf("Three Dimensional Array:\n");
    
    for(int i = 0; i <2; i++)
    {
         printf("Layer%d:\n",i + 1);
         
         for(int j = 0; j <2; j++)  
         {
            for(int k = 0; k < 2; k++)
            {
               printf("%d",arr[i][j][k]);
            }
            printf("\n");
         }
     }
 
       return 0;
       
}                       
