#include <stdio.h>
int main(void)
{
    int income = 0;
    float tax = 0;
    printf("Enter income: ");
    scanf("%d", &income);

    if(income <= 750)
    {
        tax = income * 1 / 100;
        printf("tax is %f", tax);
    } else if (income <= 2250){
        tax = 7.50 + (income - 750) * 2.0 / 100;
        printf("Tax is %f", tax);
    }else if ( income <= 3750){
        tax = 37.50 + (income - 2250) * 3.0 / 100;
        printf("Tax is %f", tax);
    } else if ( income <= 5250){
        tax = 82.50 + (income - 3750) * 4.0 / 100;
        printf("Tax is %f", tax);
    } else if (income <= 7000){
        tax = 142.50 + (income - 5250) * 5.0 / 100;
        printf("Tax is %f", tax);
    } else if (income > 7000 ){
        tax = 230.00 + (income - 7000) * 6.0 / 100;
        printf("Tax is %f", tax);
    }
}