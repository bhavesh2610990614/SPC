#include <stdio.h>
int main()
{
   int i, first = 0, second = 1, next;
   printf("First 10 Fibonacci numbers : ");
   for (i = 1; i <= 10; i++)
   {
      printf("%d ", first);
      next = first + second;
      first = second;
      second = next;
   }
   printf("\n");
   return 0;
}
