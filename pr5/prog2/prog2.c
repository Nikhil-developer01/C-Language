//Develop a Program to find the largest element from a given 2D array.

#include<stdio.h>

void main()
{
	int i,j,r,c,max,a[i][j];
	
	printf("Enter A Row size:");
	scanf("%d",&r);
	
	printf("Enter a Column size:");
	scanf("%d",&c);
	
	printf("Enter Array's Element:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("a[%d][%d]=",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	
	max = a[0][0];
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			if(a[i][j]>max)
			{
				max=a[i][j];
			}
		}
	}
	
	printf("The Largest Element is :%d",max);
}
