#include<stdio.h>
int main()
{
    int n;
    printf("Enter the order of matrix: ");
    scanf("%d",&n);

    int a[n][n];
    printf("enter the elements of matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("transpose of the matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",a[j][i]);
        }
        printf("\n");
    }
    return 0;
}