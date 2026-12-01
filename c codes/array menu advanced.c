#include<stdio.h>
#define max 100
int arr[20],size;
int addtoarr()
{
    int i,ele;
    printf("Enter the element you want in array: ");
    scanf("%d",&ele);
    arr[size]=ele;
    size=size+1;
    return 1;
}

int displayarr()
{
    int i;
    for(i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    return 1;
}

int deletearr()
{
    int delele,i;
    printf("Enter the position of the element to be deleted: ");
    scanf("%d",&delele);
    for(i=delele;i<size;i++)
    {
        arr[i]=arr[i+1];
    }
    size=size-1;
    return 1;
}

int updatearr()
{
    int delele,i,newele;
    printf("Enter the position of the element to be updated: ");
    scanf("%d",&delele);
    printf("New element to be inserted: ");
    scanf("%d",&newele);
    arr[delele]=newele;
    return 1;
}

void main()
{
    int k=1,choice;
    while(k=1)
    {
        printf("\n------MENU------\n");
        printf("1.INSERT TO ARRAY\n");
        printf("2.DISPLAY ARRAY\n");
        printf("3.DELETE FROM ARRAY\n");
        printf("4.UPDATE ARRAY\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                addtoarr();
                break;
            }
            case 2:
            {
                displayarr();
                break;
            }
            case 3:
            {
                deletearr();
                break;
            }
            case 4:
            {
                updatearr();
                break;
            }
        }
    }
}
