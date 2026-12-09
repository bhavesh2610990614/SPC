#include <stdio.h>
int main()
{
    int a, b, c, d;
    
    a=10;
    b=5;
    d=5;
    
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b : %d\n", a > b);
    printf("a < b : %d\n", a < b);

    printf("(a>0) && (b>0) : %d\n", (a > 0) && (b > 0));
    printf("(a>0) || (b<0) : %d\n", (a > 0) || (b < 0));
    printf("!(a>0) : %d\n", !(a > 0));

    c = a;
    c += b; printf("c += b -> %d\n", c);
    c -= b; printf("c -= b -> %d\n", c);
    c *= b; printf("c *= b -> %d\n", c);

    printf("x++ = %d (now x = %d)\n", d++, d);
    printf("++x = %d\n", ++d);
    printf("x-- = %d (now x = %d)\n", d--, d);
    printf("--x = %d\n", --d);
    return 0;
}
