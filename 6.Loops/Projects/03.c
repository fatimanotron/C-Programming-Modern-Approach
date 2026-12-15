#include <stdio.h>

int main(void)
{
    int n = 0;
    int m = 0;
    int r = 0;
    int numerator, denominator;

    printf("Enter a fraction: ");
    scanf("%d/%d", &n , &m);

    numerator = n;
    denominator = m;

    while (n != 0) {
        r = m % n;
        m = n;
        n = r;
    }

    printf("In lowest terms: %d/%d", numerator/m , denominator/m);

    return 0;
}