//WAP to find the sum of a 2D array.

#include<stdio.h>

void main()
{
    int i,j,r,c,sum=0;

    printf("Enter number of rows: ");
    scanf("%d",&r);

    printf("Enter number of columns: ");
    scanf("%d",&c);

    int a[r][c];

    printf("Enter array elements:\n");

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
            sum=sum+a[i][j];
        }
    }

    printf("Sum of array elements = %d",sum);
}
