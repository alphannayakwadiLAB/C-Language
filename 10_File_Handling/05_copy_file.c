#include <stdio.h>

int main()
{
    FILE *src, *dest;
    char ch;
    
    src = fopen("data.txt", "r");
    
    if (src == NULL)
    {
          printf("Source file not found!");
          return 1;
    }
    
    dest = fopen("copy.txt", "w");
    
    if (dest == NULL)
    {
          printf("Destination file creartion failed!");
          fclose(src);
          return 1;
    }
    
    while ((ch = fgetc(src)) != EOF)
    {
          fputc(ch, dest);
    }
    
    fclose(src);
    fclose(dest);
    
    printf("File copied successfully!");
    
    return 0;
}    
                      
