#include<stdio.h>

void main()
{
	//wap to print the multiplication table of N using while loop. 
    int i=1,n;

    printf("Enter N:");
    scanf("%d",&n);

    while(i<=10)
    {
        printf("%d\n",n*i);
        i++;
    }
}
