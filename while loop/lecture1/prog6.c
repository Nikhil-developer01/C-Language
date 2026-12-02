#include<stdio.h>

void main()
{
	//wap to print even no. from 1 to n using while loop.
	
	int i=1,n;
	
	printf("Enter N:");
	scanf("%d",&n);
	
	while(i<=n)
	{
		if(i%2==0)
		{
			printf("%d\n",i);
		}
		i++;
	}
}
