#include <stdio.h>
#include <string.h>

int main()
{
     char str1[50], str2[2];
     
     printf("Enter first string: ");
     scanf("%49s", str1);
     
     printf("Enter second string: ");
     scanf("%49s", str2);
     
     if(strcmp(str1, str2) == 0)
        printf("Strings are equal");
     else
        printf("Strings are not equal");
        
     return 0;
}           
