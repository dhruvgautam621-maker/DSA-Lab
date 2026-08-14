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
    int target;
    printf("Enter the target value: ");
    scanf("%d",&target);

    for (int i=0;i<row;i++)
    {
         int found = 0;
         
        for (int j=0;j<col-1;j++)
        {
            for (int k = j + 1; k < col; k++) {
                if (a[i][j] + a[i][k] == target) {
                    printf("Row %d: %d %d\n", i + 1, a[i][j], a[i][k]);
                    found = 1;
                    break;
                }
            }
            if (found)
                break;
        }

        if (!found) {
            printf("Row %d: Not Found\n", i + 1);
        }
    }

    return 0;
}