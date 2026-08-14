#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    printf("Enter the number of test cases: ");
    scanf("%d",&t);
    
     char st[t];
    scanf("%s",st);
    char stack[t];
int top=-1;

    for(int i=0;i<t;i++)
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