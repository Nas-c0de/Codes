#include <stdio.h>
int displayrcv(int c[10][10],int m ,int n)
{
    int i,j;
    printf("\nChecking for Non-Zero elements.....");
    printf("\n row col val\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            if(c[i][j]!=0)
            {
                printf("  %d   %d   %d\n",i,j,c[i][j]);
            }
        }
    }
    return 1;
}

int main()
{
    int a[10][10],b[10][10],i,j,row,col;
    printf("Enter the amound of rows and columns you want: ");
    scanf("%d%d",&row,&col);
    printf("Enter the elements in the matrix: ");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    displayrcv(a,row,col);



    printf("Transposing matrix....");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            b[j][i]=a[i][j];
        }
    }
    displayrcv(b,col,row);


}