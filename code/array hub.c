#include<stdio.h>
void main()
{
    int array[50][50],row,col,i,j,k=1,choice,altnum,srchnum;
    printf("Enter number of rows: ");
    scanf("%d",&row);
    printf("Enter number of column: ");
    scanf("%d",&col);
    printf("Enter the elements: ");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&array[i][j]);
        }
    }
    while(k!=0)
    {
        printf("1.Print the whole array");
        printf("2.alter array");
        printf("3.search position of number")
        printf("What do you want to do(1/2/3/4): ");
        scanf("%d",&choice);
        if(choice==1)
        {
                for(i=0;i<row;i++)
                {
                    for(j=0;j<col;j++)
                        {
                            printf("%d ",array[i][j]);
                        }
                printf("\n");
                }

        }


        elif(choice==2)
        {
                printf("Enter specific row: ");
                scanf("%d",&row);
                printf("Enter specific column: ");
                scanf("%d",&col);
                printf("Enter new number: ");
                scanf("%d",&altnum);
                array[row][col]=altnum;
            
        }


        elif(choice==3)
        {
                printf("Enter the number you want to seach: ");
                scanf("%d",&srchnum);
                    for(i=0;i<row;i++)
                    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&array[i][j]);
        }
    }

        }
    }
}