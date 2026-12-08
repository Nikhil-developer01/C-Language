// WAP to find the sum of first and last digits of a number.

#include<stdio.h>

void main()
{
    int number, sum, first, last;

    printf("Enter any number:");
    scanf("%d",&number);

    last = number % 10; 

    do
    {
        first = number % 10; //384%10=38.4 38.4%10=3.84,3.84%10=3
        number = number / 10; // 384/10 = 38.4,38.4/10=3.84,3.84/10=0
    }while(number > 0); //until number value is greater then zero the loop is continue.

    sum = first + last; 

    printf("The Sum of the first and last digits:%d",sum);
}
