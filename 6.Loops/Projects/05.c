#include <stdio.h>

int main(void)
{

    int n = 0;
    
    printf("Enter a number: ");
    scanf("%d", &n);

    do{
        n /= 10;
    }while(n != 0);

// well I'm stuck! what to do?

    printf("The reversal is: %d%d\n", n % 10, n / 10);
    return 0;
}