//WAP to get & print 2D array of N elements.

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

    printf("2D Array is:\n");

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}
