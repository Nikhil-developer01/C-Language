#include<stdio.h>

void main()
{
	//wap to print sum 1 to n using while loop.
    int i=1,n,sum=0;

    printf("Enter N:");
    scanf("%d",&n);

    while(i<=n)
    {
        sum=sum+i;//Purane sum mein i ki value add karo.Aur result ko wapas sum mein store karo.
        i++;//Har baar i ki value 1 se increase hogi.
    }

    printf("Sum = %d",sum);
}
