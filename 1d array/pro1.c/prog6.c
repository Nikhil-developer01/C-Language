////Write a program in C to copy the elements of one array into another array.

#include<stdio.h>

void main()
{
    int i,n;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    int a[n],b[n];

    printf("Enter array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++)
    {
        b[i]=a[i];
    }

    printf("Elements of first array:\n");

    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }

    printf("\nElements of second array:\n");

    for(i=0;i<n;i++)
    {
        printf("%d ",b[i]);
    }
}
