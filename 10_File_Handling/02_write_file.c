#include <stdio.h>

int main()
{
       FILE *fp;
       
       fp = fopen("data.txt", "W");
       
       if (fp == NULL)
       {
            printf("File opening failed!");
            return 1;
            
       }
       
       fprintf(fp, "Hello! Welcome to AlphannayakwadiLAB.");
       
       fclose(fp);
       
       printf("Data written successfully!");
       
       return 0;
}            
            
