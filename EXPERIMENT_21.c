#include <stdio.h>
int total = 100;

void count()
{
   auto int a = 0;
   static int s = 0;
   a++;
   s++;
   printf("auto = %d, static = %d\n", a, s);
}

int main()
{
   extern int total;
   register int i;
   for (i = 1; i <= 3; i++)
   {
      count();
   }
   printf("extern variable total = %d\n", total);
   return 0;
}
