#include <stdio.h>
#include <string.h>

void reverse(char s[])
{
   int i, j;
   char temp;
   for (i = 0, j = (int) strlen(s) - 1; i < j; i++, j--)
   {
      temp = s[i];
      s[i] = s[j];
      s[j] = temp;
   }
}

int main()
{
   char a[100], b[50], c[100];
   int choice;
   do
   {
      printf("\n1.Length 2.Concatenate 3.Copy 4.Compare 5.Reverse 6.Exit\n");
      printf("Enter your choice : ");
      if (scanf("%d", &choice) != 1)
         break;
      if (choice >= 1 && choice <= 5)
      {
         printf("Enter a string : ");
         scanf("%49s", a);
      }
      if (choice == 2 || choice == 4)
      {
         printf("Enter second string : ");
         scanf("%49s", b);
      }
      switch (choice)
      {
         case 1:
            printf("Length = %d\n", (int) strlen(a));
            break;
         case 2:
            strcat(a, b);
            printf("Concatenated string = %s\n", a);
            break;
         case 3:
            strcpy(c, a);
            printf("Copied string = %s\n", c);
            break;
         case 4:
            if (strcmp(a, b) == 0)
               printf("Strings are equal\n");
            else
               printf("Strings are not equal\n");
            break;
         case 5:
            reverse(a);
            printf("Reversed string = %s\n", a);
            break;
         case 6:
            printf("Exiting...\n");
            break;
         default:
            printf("Invalid choice\n");
      }
   } while (choice != 6);
   return 0;
}
