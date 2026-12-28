//Develop a Program to find the transpose matrix of a given 2D array.

#include<stdio.h>

void main()
{
	int i,j,r,c;
	
	printf("Enter The Arrays Row And Column Size:");
	scanf("%d",&r);
	
	c=r;//right side ke r (row) ki value left side wale c (column) ko assign hojaygi.
	
	int a[r][c]; //we declared this for make matrix transpose value correct if we write in first integer it will give fix value.
	printf("Enter Array's Element:\n");
	
	for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("a[%d][%d] = ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("The transpose matrix of an array:\n");

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",a[j][i]);
        }
        printf("\n");
    }

}
