#include <stdio.h>

struct Date
{
     int day, month, year;
};

struct Student
{
     int roll;
     struct Date dob;
};

int main()
{
     struct Student s = {101, {20, 12, 2005}};
     
     printf("Roll: %d\n", s.roll);
     printf("DOB: %d/%d/%d\n", s.dob.day, s.dob.month, s.dob.year);
     
     return 0;
}             
