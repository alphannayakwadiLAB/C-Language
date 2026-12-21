#include <stdio.h>

int main()
{
      FILE *fp;
      
      fp = fopen("data,txt", "W");
      
      if (fp == NULL)
      {
            printf("File creation failed!");
            return 1;
      }
      
      printf("File created successfully!");
      
      fclose(fp);
      
      return 0;
}            
