#include <stdio.h>

struct Student
{
      int roll_no;
      char name[20];
      
      union
      {
          int marks;
          char grade;
      } result;
};

int main()
{
      struct Student s;
      
      s.roll_no = 101;
      
      printf("Enter student name: ");
      scanf("%19s", s.name);
      
      s.result.marks = 85;
      
      printf("\nStudent Details\n");
      printf("Roll Number: %d\n", s.roll_no);
      printf("Name: %s\n", s.name);
      printf("Marks: %d\n", s.result.marks);
      
      s.result.grade = 'A';
      
      printf("Grade: %c\n", s.result.grade);
      
      return 0;
}            
          
