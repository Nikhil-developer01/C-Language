#include<stdio.h>

int print(int n)
{
	int i;
	for(i=1;i<=n;i++)
	{
		printf("%d\n",i);
	}
}
int main()
{
	int n;
	printf("Enter any number:");
	scanf("%d",&n);
	
	print(n);
	return 0;
}
