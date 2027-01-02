#include<stdio.h>

int table(int n)
{
	int i;
	for(i=1;i<=10;i++)
	{
		printf("%d x %d = %d\n",n,i,n*i);
	}
	printf("\n");
}
int main()
{
	int n;
	printf("Enter any number:");
	scanf("%d",&n);
	
	table(n);
	return 0;
}
