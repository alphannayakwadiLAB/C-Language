#include <stdio.h>

typedef struct
{
       int roll;
       char name[30];
       float marks;
} Student;

int main()
{
       Student s1 = {101, "Alphan", 85.5};
       
       printf("Student Details\n");
       printf("Roll Number: %d\n", s1.roll);
       printf("Name: %s\n", s1.name);
       printf("Marks: %.2f\n", s1.marks);
       
       return 0;
}              
