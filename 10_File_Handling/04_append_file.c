#include <stdio.h>

int main()
{
      FILE *fp;
      
      fp = fopen("data.txt", "a");
      
      if (fp == NULL)
      {
           printf("File opening failed!");
           return 1;
      }
      
      fprintf(fp, "\nWelcome to File Handling in C.");
      
      fclose(fp);
      
      printf("Data appended successfully!");
      
      return 0;
}           
