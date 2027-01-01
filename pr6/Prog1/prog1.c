#include<stdio.h>

void main()
{
	char str[10];//stores the input value
	int i, len=0, match=0; 
	
	printf("Enter Any String:");
	scanf("%s",&str);
	
	while(str[len]!=0)//Calculates the length without using string functions.
	{
		len++;
	}
	for(i=0;i<len/2;i++)//Checks characters from both ends.
	{
		if(str[i]!=str[len-i-1])//Checks characters from both ends.
		{
			match=1;//Indicates that the string is not a palindrome.
			break;
		}
	}
	
	if(match==0)//prints that the string is a palindrome.
	{
		printf("The Given String is Palindrome.");
	}
	else
	{
		printf("The Given String is Not Palindrome.");
	}
	
}
