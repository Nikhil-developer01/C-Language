//develop a program to count the total number of digits in a number.


#include<stdio.h>

void main()
{
    int n,count=0;

    printf("Enter Any Number:");
    scanf("%d",&n);
    do
    {
        count++; //1+1+1=3
        n=n/10; //n=752/10=75, 75/10 =7, 7/10=0
    }while(n!=0);// loop continue till the n != 0 if n = 0 then loop exit

    printf("Total number of digits : %d",count);
}

