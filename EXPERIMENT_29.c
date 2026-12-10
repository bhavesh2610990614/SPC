#include <stdio.h>
struct employee
{
   int id;
   char name[30];
   float salary[3];
};

int main()
{
   struct employee e[5];
   int i, j;
   float total;
   for (i = 0; i < 5; i++)
   {
      printf("Enter id, name and 3 months salary of employee %d : ", i + 1);
      scanf("%d %29s", &e[i].id, e[i].name);
      for (j = 0; j < 3; j++)
         scanf("%f", &e[i].salary[j]);
   }
   printf("\n%-6s%-10s%s\n", "ID", "Name", "Total Salary");
   for (i = 0; i < 5; i++)
   {
      total = 0;
      for (j = 0; j < 3; j++)
         total += e[i].salary[j];
      printf("%-6d%-10s%.2f\n", e[i].id, e[i].name, total);
   }
   return 0;
}
