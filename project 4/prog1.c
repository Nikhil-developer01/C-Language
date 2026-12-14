//develop a program that prints the given right half triangle pattern using a nested for loop.

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=41;i<=45;i++)
	{
		for(j=41;j<=i;j++)
		{
			printf("%d ",j);
		}
		printf("\n");
	}
}
