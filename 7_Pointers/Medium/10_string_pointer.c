#include <stdio.h>

int main()
{
     char str[] = "Alphan Nayakwadi";
     char *ptr;
     
     ptr = str;
     
     printf("String: %s\n", ptr);
     
     printf("Cgaracters of string:\n");
     
     while(*ptr !='\0')
     {
          printf("%c ", *ptr);
          ptr++;
     }
     
     return 0;
}          
