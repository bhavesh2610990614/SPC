#include <stdio.h>
struct complex
{
   float real;
   float imag;
};

struct complex add(struct complex a, struct complex b)
{
   struct complex c;
   c.real = a.real + b.real;
   c.imag = a.imag + b.imag;
   return c;
}

int main()
{
   struct complex x, y, z;
   printf("Enter real and imaginary part of first number : ");
   scanf("%f %f", &x.real, &x.imag);
   printf("Enter real and imaginary part of second number : ");
   scanf("%f %f", &y.real, &y.imag);
   z = add(x, y);
   printf("Sum = %.2f %+.2fi\n", z.real, z.imag);
   return 0;
}
