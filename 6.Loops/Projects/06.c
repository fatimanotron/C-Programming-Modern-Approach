#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 2;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(i * i <= n)
    {
        printf("%d\n", i * i);
        i += 2;
    }
}
