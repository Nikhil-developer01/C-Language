//WAP to find the sum of a 1D array.

#include<stdio.h>

void main()
{
    int i,n,sum=0;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    int a[n];

    printf("Enter array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++)
    {
        sum=sum+a[i];
    }

    printf("Sum of array elements = %d",sum);
}
