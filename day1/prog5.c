#include<stdio.h>

int add(int a,int b)
{
	printf("Addition = %d\n",a+b);
}
int sub(int a,int b)
{
	printf("Substraction = %d\n",a-b);
}
int mul(int a,int b)
{
	printf("multiplication = %d\n",a*b);
}
float divide(float a,float b)
{
	if(b!=0)
	{
		printf("division = %f\n",a/b);
	}
	else
	{
		printf("division not possible");
	}
}
int main()
{
	int a,b;
	printf("Enter Two Numbers:");
	scanf("%d %d",&a,&b);
	
	add(a,b);
	sub(a,b);
	mul(a,b);
	divide(a,b);
	
	return 0;
}
