#include<stdio.h>

void main()
{
	//wap to calculate the factorial of n using while loop
    int i=1,n,factorial=1;

    printf("Enter N:");
    scanf("%d",&n);

    while(i<=n)//Jab tak i ki value n se chhoti ya equal hai, tab tak loop chalega.
    {
        factorial=factorial*i;//Purane factorial mein i ko multiply karo aur result wapas fact mein store karo.
        i++;//Har baar i ki value 1 se increase hogi.
    }

    printf("Factorial = %d",factorial);
}
