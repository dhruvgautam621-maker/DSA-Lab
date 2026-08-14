#include<stdio.h>
int main()
{
    int n,row,col;
    printf("Enter the num of rows: ");
    scanf("%d",&row);
    printf("Enter the num of columns: ");
    scanf("%d",&col);

    int a[row][col];
    printf("Enter the elements of matrix:\n");
    for (int i=0;i<row;i++)
    {
        for (int j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    int key;
    printf("Enter the element to be searched: ");
    scanf("%d",&key);

    int found=0;
    for (int i=0;i<row;i++)
    {
        for (int j=0;j<col;j++)
        {
            if (a[i][j]==key)
            {
                printf("Element found at row = %d,column = %d\n",i,j);
                found = 1;
                break;
            }
        }
        if (found)
        {
            break;
        }
    }
    if(!found)
    {
        printf("Element not found\n");
    }
    return 0;
}