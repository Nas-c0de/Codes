#include<stdio.h>
int a[20],ele,largest,second;
int searchforlargestand2ndlargest()
{
    int i;
    largest=a[0];
    second=0;
    printf("Finding the Largest and second largest...");
    for(i=0;i<ele;i++)
    {
        if(a[i]>largest)
        {
            second=largest;
            largest=a[i];
        }
        else if(a[i]>second && a[i]!=largest)
        {
            second=a[i];
        }
    }
    return 1;
    
}

void main()
{
    int i,pos;
    printf("Enter the number of elements you want in array");
    scanf("%d",&ele);
    printf("Enter the elements in array");
    for(i=0;i<ele;i++)
    {
        scanf("%d",&a[i]);
    }

    searchforlargestand2ndlargest();

    printf("largest number is: %d ", largest);
    printf("second largest number is: %d", second);
}