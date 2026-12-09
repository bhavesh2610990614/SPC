#include <stdio.h>
int main()
{
    int a, b, c, max;
    a = 15;
    b = 42;
    c = 27;

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);
    
    int num;
    num = 7;
    float f = (float) num / 2;
    printf("int to float : 7 / 2 = %.2f\n", f);
    
    float pi;
    pi = 3.141;
    int truncated = (int) pi;
    printf("float to int : (int) 3.14159 = %d\n", truncated);
    
    int code;
    code = 65;
    char letter = (char) code;
    printf("int to char : (char) 65 = %c\n", letter);
    
    char grade;
    grade='A';
    int asci = (int) grade;
    printf("char to int : (int) 'A' = %d\n", asci);
    return 0;
}
