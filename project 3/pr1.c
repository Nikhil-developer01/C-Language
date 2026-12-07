//develop  a program that prints  all alphabets from 'a' to 'z' by skipping 3 alphabets using a do while loop.

#include<stdio.h>

void main()
{
	char a = 'a';
	do{
		printf("%c ",a);
		a+=4;
	}while(a<='z');
}
