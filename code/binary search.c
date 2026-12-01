#include <stdio.h>
int a[20],n,key;
int binarysearch()
{
    int start=0,start1=0,end=n-1;
    int i,mid;
    printf("Enter the key to be searched");
    scanf("%d",&key);
    printf("Finding position...");
    while(start<=end)
    {
        mid=(start+end)/2;
        if(a[mid]==key)
        {
            return (mid+1);
        }
        else if(a[mid]<key)
        {
            start=mid+1;

        }
        else if(a[mid]>key)
        {
            end=mid-1;

        }
    }
    return -1;
}

void main()
{
    int i,pos;
    printf("Enter the number of elements you want in array");
    scanf("%d",&n);
    printf("Enter the elements in array");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    pos = binarysearch();

    if(pos==-1)
    {
        printf("Element not found");

    }

    else
    {
        printf("Found at position: %d", pos);
    }
}