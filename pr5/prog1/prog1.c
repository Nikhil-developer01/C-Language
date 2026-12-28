//Develop a program that finds all the negative elements from a given 1D array.

#include<stdio.h>

void main()
{
	int i,n,a[i];
	
	printf("Enter The Array's size:");
	scanf("%d",&n);
		
	printf("\n");

	printf("Enter Array's Element\n");
	for(i=0;i<n;i++)
	{
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
	printf("\n");
	
	printf("Negative Elements From Array:");
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		{
			printf("%d,",a[i]);
		}
	}
}
