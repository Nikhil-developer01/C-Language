//WAP to print the multiplication table of each array element.

#include<stdio.h>

void main()
{
    int i,j,k,r,c;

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

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("\nTable of %d:\n",a[i][j]);

            for(k=1;k<=10;k++)
            {
                printf("%d x %d = %d\n",a[i][j],k,a[i][j]*k);
            }
        }
    }
}
