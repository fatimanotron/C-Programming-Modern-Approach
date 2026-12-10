#include <stdio.h>

int main(void)
{
    int n = 0;
    int m = 0;

    for (n = 0; m > 0; n++, m /=2);

    printf("%d   %d\n", n, m);
}