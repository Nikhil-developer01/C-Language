// WAP to find the average of the 1D array.+
#include<stdio.h>

void main()
{
    int i,n;
    float avg,sum=0.00;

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

    avg=sum/n;

    printf("Average of array elements = %.2f",avg);
}
