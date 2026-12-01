#include<stdio.h>
#define MAX 100
int arr[MAX],top=-1, max_limit;

int push()
{
    int i,ele;
    if(top==max_limit)
    {
        printf("overflow!!!");
        return 1;
    }
    else
    {
        printf("Enter the element you want in Stack: ");
        scanf("%d",&ele);
        arr[top++]=ele;
        return 1;
    }
}

int display()
{
    int i;
    for(i=0;i<top;i++)
    {
        printf("%d ",arr[i]);
    }
    return 1;
}

int pop()
{
    int delele,i;
    if(top==-1)
    {
        printf("underflow!!!");
        return 1;
    }
    else
    {
        top=top-1;
        printf("%d",arr[top]);
        return 1;
    }
}

void main()
{
    int k=1,choice;
    printf("Enter the maximum range of stack: ");
    scanf("%d",&max_limit);
    while(k=1)
    {
        printf("\n------MENU------\n");
        printf("1.PUSH TO STACK\n");
        printf("2.DISPLAY STACK\n");
        printf("3.POP STACK\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                push();
                break;
            }
            case 2:
            {
                display();
                break;
            }
            case 3:
            {
                pop();
                break;
            }
        }
    }
    
}