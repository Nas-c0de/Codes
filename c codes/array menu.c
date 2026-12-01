#include<stdio.h>
int arr[20];
int elements;
void addarr()
{
    int i;
    printf("Enter the number of elements you want into the array: ");
    scanf("%d",&elements);
    printf("Enter the elements you want");
    for(i=0;i<elements;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n");

}

void disarr()
{
    int i;
    for(i=0;i<elements;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");

}

void addele()
{
    int i,position,newval;
    printf("Enter the position you want to input your new value: ");
    scanf("%d",&position);
    printf("Enter the new value: ");
    scanf("%d",&newval);
    if(position==elements)
    {
        elements=elements+1;
    }
    arr[position]=newval;
    printf("\n");
}



void main()
{
    int choice,k=1;
    while(k==1)
    {
        printf(" \n 1. Create an Array \n 2. Display the Array \n 3. Add to Array\n Enter your choice: ");

        scanf("%d",&choice);
        switch(choice)
        {
        
        case 1:
        {
            addarr();
            break;
        }
        
        case 2:
        {
            disarr();
        }

        case 3:
        {
            addele();
        }


        }
    }
}

