#include <stdio.h>
int main()
{
   int i;
   printf("Using break : ");
   for (i = 1; i <= 10; i++)
   {
      if (i == 6)
         break;
      printf("%d ", i);
   }
   printf("\nUsing continue : ");
   for (i = 1; i <= 10; i++)
   {
      if (i == 6)
         continue;
      printf("%d ", i);
   }
   printf("\nUsing goto : ");
   i = 1;
start:
   printf("%d ", i);
   i++;
   if (i <= 5)
      goto start;
   printf("\n");
   return 0;
}
