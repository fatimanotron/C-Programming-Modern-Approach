#include <stdio.h>
int main(void)
{
    int n = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n > 0 && n < 9)
    {
        printf("The number %d has 1 digit", n);
    }
    else if (n >= 10 && n < 99)
    {
        printf("The number %d has 2 digits", n);
    }
    else if (n >= 100 && n < 999)
    {
        printf("The number %d has 3 digits", n);
    }
}