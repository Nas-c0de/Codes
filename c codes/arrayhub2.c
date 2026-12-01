#include<stdio.h>
void main()
{
    int array[50][50],row,col,i,j,k=1,choice,altnum,srchnum,altrow,altcol;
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
        printf("\n1.Print the whole array\n");
        printf("2.alter array\n");
        printf("3.search position of number\n");
        printf("What do you want to do(1/2/3/4): ");
        scanf("%d",&choice);
        printf("\n");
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


        if(choice==2)
        {
                printf("Enter specific row(1 is 0): ");
                scanf("%d",&altrow);
                printf("Enter specific column(1 is 0): ");
                scanf("%d",&altcol);
                printf("Enter new number: ");
                scanf("%d",&altnum);
                array[altrow][altcol]=altnum;
            
        }

        if(choice==3)
        {
                printf("Enter the number you want to seach: ");
                scanf("%d",&srchnum);
                    for(i=0;i<row;i++)
                    {
                        for(j=0;j<col;j++)
                        {
                            if(array[i][j]==srchnum)
                            {
                                printf("number found at row= %d and column= %d\n",i,j);
                            }

                        }
                    }
        }
    }
}
