#include <stdio.h>
#include <math.h>
int main()
{
    float u, v, a, s, b, c, t, p, h;
    u=5;
    a=2;
    t=4;
    b=4;
    c=5;
    p=3;

    v=u+(a*t);
    printf("V = u + at = %.2f\n", v);
    
    s=(u*t)+(0.5*a*t*t);
    printf("S = ut + 1/2at^2 = %.2f\n", s);
    
    t = (2*a) + sqrt(b +(9*c));
    printf("T = 2a + sqrt(b+9c) = %.2f\n", t);
    
    h = sqrt((b*b)+(p*p));
    printf("H = sqrt(b^2 + p^2) = %.2f", h);
    
    return 0;
}
