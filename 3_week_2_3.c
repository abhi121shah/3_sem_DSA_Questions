#include <stdio.h>

int main()
{
    int n,row=0,col=0,lastrow=n,lastcol=n,cur,prev;
    printf("Enter the size of nxn matrix \n");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter the matrix element \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("original matrix is \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    prev=arr[row+1][col];
    while(row<lastrow && col<lastcol)
    {
         if (row + 1 == lastrow || col + 1 == lastol)  
         break;   
    for(int i=col;i<lastcol;i++)
    {
       int cur=arr[row][i];
       arr[row][i]=prev;
       prev=cur;

    }
    row++;
    for(int i=row;i<lastrow;i++)
    {
        cur=arr[i][lastcol-1];
        arr[i][lastcol-1]=prev;
        prev=cur;
    }
    lastcol--;   
        if (row < lastrow) 
        { 
            for (int i = lastcol-1; i >= col; i--) 
            { 
                cur = arr[lastrow-1][i]; 
                arr[lastrow-1][i] = prev; 
                prev = cur; 
            } 
        } 
        lastrow--;
        if(col<lastcol)
        {
            for(int i=lastrow;i>=row;i--)
            {
                cur=arr[i][col-1];
                arr[i][col-1];
                prev=cur;
            }
        }
        col++;
    }
    printf("new matrix is \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}