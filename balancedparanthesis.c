#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    printf("Enter the number of test cases: ");
    scanf("%d",&t);
    while(t--)
    {
        int stack[100];
        int top=-1;
        int exp[100];
        int balanced=1;
        printf("Enter the expression: ");
        scanf("%s",exp);
        for(int i=0;exp[i]!='\0';i++)
        {
            if(exp[i]=='(' || exp[i]=='{' || exp[i]=='[')
        {
            stack[++top]=exp[i];
        }
        else 
        {
            if(top==-1)
            {
                balanced=0;
                break;
            }
            char ch=stack[top--];
            if((exp[i]==')' && ch!='(') || (exp[i]=='}' && ch!='{') || (exp[i]==']' && ch!='['))
            {
                balanced=0;
                break;
            }
        }
    }
    if(top==-1)
    {
        balanced=0;
    }
    if(balanced)
    {
        printf("Balanced");
    }
        else
        {
            printf("Unbalanced");
        }
    }
}