//Write a Program to perform the addition operation of two 1D arrays & and store it in another array. Keep in mind that both array sizes must be the same.

#include<stdio.h>

void main()
{
    int i,n;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    int a[n],b[n],c[n];

    printf("Enter elements of first array:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter elements of second array:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&b[i]);
    }

    for(i=0;i<n;i++)
    {
        c[i]=a[i]+b[i];
    }

    printf("Addition of two arrays:\n");

    for(i=0;i<n;i++)
    {
        printf("%d ",c[i]);
    }
}
