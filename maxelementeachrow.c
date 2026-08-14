#include<stdio.h>
int main()
{
    int n;
    printf("enter the order of the matrix: ");
    scanf("%d",&n);

    char st[n];
    scanf("%s",st);
    char stack[n];
int top=-1;

    for(int i=0;i<n;i++)
    {
        if(st[i]=='(' || st[i]=='{' || st[i]=='[')
        {
            stack[++top]=st[i];
        }
        else 
        {
            if(top==-1)
            {
                printf("unbalanced\n");
                break;
            }
            else
            {
                char ch=stack[top];
                if(st[i]==')' && ch=='(' || st[i]=='}' && ch=='{' || st[i]==']' && ch=='[')
                {
                    top--;
                }
                else
                {
                    printf("unbalanced\n");
                    break;
                }
            }
        }
    }
    if(top==-1)
    {
        printf("balanced");
    }
    else
    {
        printf("unbalanced");
    }
}