#include <stdio.h>

typedef union
{
        int number;
        float marks;
        char grade;
} Data;

int main()
{
       Data d;
       
       d.number = 101;
       printf("Number: %d\n", d.number);
       
       d.marks = 85.5;
       printf("Marks: %.2f\n", d.marks);
       
       d.grade = 'A';
       printf("Grade: %c\n", d.grade);
       
       printf("Union Size: %zu bytes\n", sizeof(Data));
       
       return 0;
}               
