#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    int count = 0;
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
                count = count + 2;
            }
            else
            {
                char ch=stack[top];
                if(st[i]==')' && ch=='(' || st[i]=='}' && ch=='{' || st[i]==']' && ch=='[')
                {
                    top--;
                    count = count + 2;
                }
                else
                {
                    count = count + 2;
                }
            }
        }
    }
   
    printf("%d", count);
}