#include <stdio.h>
struct student
{
   char name[50];
   int roll;
   float marks;
};

int main()
{
   struct student s[3];
   int i;
   for (i = 0; i < 3; i++)
   {
      printf("Enter name, roll number and marks of student %d : ", i + 1);
      scanf("%49s %d %f", s[i].name, &s[i].roll, &s[i].marks);
   }
   printf("\nStudent Details\n");
   for (i = 0; i < 3; i++)
   {
      printf("Name = %s, Roll No = %d, Marks = %.2f\n",
             s[i].name, s[i].roll, s[i].marks);
   }
   return 0;
}
