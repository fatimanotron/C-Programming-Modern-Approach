#include <stdio.h>
int main(void)
{
    int hour = 0;
    int min = 0;
    printf("Enter a 24-hour time: ");
    scanf("%d:%d", &hour,&min);

    if (hour > 12)
    {
        hour = hour % 12;
        printf("%d:%d PM", hour, min);
    } else {
        printf("%d:%d AM", hour, min);
    }
}