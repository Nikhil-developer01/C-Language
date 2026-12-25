//Write a Program to perform the addition operation of two 2D arrays & and store it in another array. Keep in mind that both array sizes must be the same.

#include<stdio.h>

void main()
{
    int i,j,r,c;

    printf("Enter number of rows: ");
    scanf("%d",&r);

    printf("Enter number of columns: ");
    scanf("%d",&c);

    int a[r][c],b[r][c],d[r][c];

    printf("Enter elements of first array:\n");

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter elements of second array:\n");

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            d[i][j]=a[i][j]+b[i][j];
        }
    }

    printf("Addition of two arrays:\n");

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",d[i][j]);
        }
        printf("\n");
    }
}
