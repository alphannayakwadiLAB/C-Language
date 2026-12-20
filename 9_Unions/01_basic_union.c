#include <stdio.h>

union Student
{
      int roll_no;
      float marks;
      char grade;
};

int main()
{
      union Student s;
      
      s.roll_no = 101;
      printf("Roll Number: %d\n", s.roll_no);
      
      s.marks = 85.5;
      printf("Marks: %.2f\n", s.marks);
      
      s.grade = 'A';
      printf("Grade: %c\n", s.grade);
      
      return 0;
}            
      
