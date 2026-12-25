//WAP to get & print 1D array of N elements.

#include<stdio.h>

void main()
{
    int i,n;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    if(n<=0)
    {
        printf("Invalid size");
        return 0;
    }

    int a[n];

    printf("Enter array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("\nArray elements are:\n");

    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}
