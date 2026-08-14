#include<stdio.h>
int main(){
    int n;
    printf("enter the order of matrix=");
    scanf("%d",&n);
    int a[n][n];
    printf("enter the elements of matrix=");
    for(int i=0;i<n;i++)
    {
        for (int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    int maxzero=0,row=-1;
    for(int i=0;i<n;i++)
    {
        int count =0;
    for(int j=0;j<n;j++)
    {
         if (a[i][j]==0)
         count++;
    }
    if(count>maxzero)
    {
       maxzero=count;
       row=i;
    }
}
if(row!=-1)
{
    printf("row with maximum zero=%d",row+1);
    printf("no. of zeros=%d",maxzero);
}
else{
    
    printf("no zero found");
}
return 0;
}