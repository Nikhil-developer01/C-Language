#include<stdio.h>

void main()
{
	//WAP TO PRINT N TO 1  USING WHILE LOOP
	
	int i=1,n;
	printf("Enter N:");
	scanf("%d",&n);//enter the value 5
	
	while(i<=n)//check 1<=5 true 
	{
		printf("%d\n",n);//print the 5
		n--;//5-1=4,4-1=3,3-1=2,2-1=1;
	}
}

