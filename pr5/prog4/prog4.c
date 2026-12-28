//Develop a Program to print and find the sum of all elements of a given row & column from a 2D array.

#include<stdio.h>

void main()
{
	int i,j,r,c,sum=0,row,col;
	
	printf("Enter The Array's Row Size:");
	scanf("%d",&r);//user enter the value of row size
	
	printf("Enter The Array's Column Size:");
	scanf("%d",&c);//user enter the value of column size
	
	int a[r][c];
	
	printf("Enter Array's Elements:\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("a[%d][%d]=",i,j);//print the spaces where value get stored at which position
			scanf("%d",&a[i][j]);//user enter the values
		}
	}
	
	printf("\nEnter row number: ");
    scanf("%d",&row);

    printf("Elements of row %d: ",row);

    for(j=0;j<c;j++)
    {
        printf("%d ",a[row][j]);// collects the values of the row 
        sum = sum + a[row][j];// making sum of the row values
    }

    printf("\nThe sum of row %d: %d",row,sum); //show the sum of row values

    sum=0; //sum value after the row equation again turned to 0

    printf("\n\nEnter column number: ");
    scanf("%d",&col);

    printf("Elements of column %d: ",col);

    for(i=0;i<r;i++)
    {
        printf("%d ",a[i][col]);//collect the value of column
        sum = sum + a[i][col];//sum of collected values
    }

    printf("\nThe sum of column %d: %d",col,sum);// printfthe sum of column value

}
