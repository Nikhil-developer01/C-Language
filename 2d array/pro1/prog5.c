//Write a program in C to read n number of values in an array and display them in reverse order.

#include<stdio.h>

void main()
{
    int i,j,r,c;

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
        }
    }

    printf("Array in reverse order:\n");

    for(i=r-1;i>=0;i--)
    {
        for(j=c-1;j>=0;j--)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}
