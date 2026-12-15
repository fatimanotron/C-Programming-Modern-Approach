#include <stdio.h>

int main(void)
{
    float n = 0;
    float largest = 0;


    do
    {
    printf("Enter a number: ");
    scanf("%f", &n);
    if(n > largest)
    {
        largest = n;
    }
    }while(n > 0);

    printf("The largest number entered was %f", largest);

    return 0;
}