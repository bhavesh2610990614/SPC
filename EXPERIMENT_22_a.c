#include <stdio.h>
int main()
{
   int n, i;
   float marks[100], total = 0, avg, high, low;
   printf("Enter number of students (1-100) : ");
   scanf("%d", &n);
   if (n < 1 || n > 100)
   {
      printf("Invalid number of students\n");
      return 1;
   }
   printf("Enter marks : ");
   for (i = 0; i < n; i++)
   {
      scanf("%f", &marks[i]);
   }
   high = low = marks[0];
   for (i = 0; i < n; i++)
   {
      total = total + marks[i];
      if (marks[i] > high)
         high = marks[i];
      if (marks[i] < low)
         low = marks[i];
   }
   avg = total / n;
   printf("Total = %.2f\n", total);
   printf("Average = %.2f\n", avg);
   printf("Highest = %.2f\n", high);
   printf("Lowest = %.2f\n", low);
   return 0;
}
