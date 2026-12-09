#include <stdio.h>
long long factorial(int n)
{
   int i;
   long long fact = 1;
   for (i = 2; i <= n; i++)
      fact = fact * i;
   return fact;
}

int isPrime(int n)
{
   int i;
   if (n < 2)
      return 0;
   for (i = 2; i <= n / i; i++)
      if (n % i == 0)
         return 0;
   return 1;
}

void swap(int *x, int *y)
{
   int temp = *x;
   *x = *y;
   *y = temp;
}

int main()
{
   int n, a, b;
   printf("Enter a number for factorial (0-20) : ");
   scanf("%d", &n);
   if (n >= 0 && n <= 20)
      printf("Factorial of %d = %lld\n", n, factorial(n));
   else
      printf("Number is out of range\n");

   printf("Enter a number to check prime : ");
   scanf("%d", &n);
   if (isPrime(n))
      printf("%d is a prime number\n", n);
   else
      printf("%d is not a prime number\n", n);

   printf("Enter two numbers to swap : ");
   scanf("%d %d", &a, &b);
   printf("Before swapping : a = %d, b = %d\n", a, b);
   swap(&a, &b);
   printf("After swapping : a = %d, b = %d\n", a, b);
   return 0;
}
