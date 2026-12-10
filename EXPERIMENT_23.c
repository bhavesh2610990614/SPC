#include <stdio.h>
int main()
{
   int n, i, j, arr[100], seen, found = 0;
   printf("Enter number of elements (1-100) : ");
   scanf("%d", &n);
   if (n < 1 || n > 100)
   {
      printf("Invalid size\n");
      return 1;
   }
   printf("Enter the elements : ");
   for (i = 0; i < n; i++)
      scanf("%d", &arr[i]);
   printf("Duplicate elements : ");
   for (i = 0; i < n; i++)
   {
      seen = 0;
      for (j = 0; j < i; j++)
         if (arr[j] == arr[i])
            seen = 1;
      if (seen)
         continue;
      for (j = i + 1; j < n; j++)
      {
         if (arr[i] == arr[j])
         {
            printf("%d ", arr[i]);
            found = 1;
            break;
         }
      }
   }
   if (!found)
      printf("None");
   printf("\n");
   return 0;
}
