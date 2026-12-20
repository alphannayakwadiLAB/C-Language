#include <stdio.h>

struct Student
{
      int roll;
      float marks;
};

int main()
{
      struct Student s[3];
      int i;
      
      for(i = 0; i < 3; i++)
      {
             printf("Enter roll and marks: ");
             scanf("%d %f", &s[i].roll, &s[i].marks);
      }
      
      for(i = 0; i < 3; i++)
      {
             printf("\nRoll: %d", s[i].roll);
             printf("\nMarks: %.2f\n", s[i].marks);
      }
      
      return 0;
}                          
