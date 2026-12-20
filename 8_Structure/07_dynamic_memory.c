#include <stdio.h>
#include <stdlib.h>

struct Student
{
        int roll;
        char name[30];
        float marks;
};

int main()
{
        struct Student *ptr;
        
        ptr = (struct Student *)malloc(sizeof(struct Student));
        
        if(ptr == NULL)
        {
              printf("Memory allocation failed!");
              return 1;
        }
        
        printf("Enter roll number: ");
        scanf("%d", &ptr->roll);
        
        printf("Enter name: ");
        scanf("%29s", ptr->name);
        
        printf("Enter marks: ");
        scanf("%f", &ptr->marks);
        
        printf("\nStudent Details\n");
        printf("Roll: %d\n", ptr->roll);
        printf("Name: %s\n", ptr->name);
        printf("Marks: %.2f\n", ptr->marks);
        
        free(ptr);
        
        return 0;
}                      
