#include <stdio.h>
int main()
{
    int num, a, digit, count, reverse;
    printf("Enter a number : ");
    scanf("%d", &num);
    a = num;
    count = 0;
    reverse = 0;
    while (a > 0)
    {
        digit = a % 10;
        reverse = (reverse * 10) + digit;
        count++;
        a = a / 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d", reverse);
    return 0;
}
