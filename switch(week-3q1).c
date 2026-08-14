// #include<stdio.h>
// void push(int *top,int stack[],int size)
// {
//     if(*top==size-1)
//     {
//         printf("stack is full\n");
//         return;
//     }
//     *top=*top+1;
//     printf("Enter the element to be pushed\n");
//     int element;
//     scanf("%d",&element);
//     stack[*top]=element;
// }

// void pop(int *top,int stack[])
// {
//     if(*top==-1)
//     {
//         printf("stack is empty\n");
//         return;
//     }
//     printf("deleted element is %d\n", stack[*top]);
//     *top=*top-1;
// }


// int peck(int *top,int stack[])
// {
//     if(*top==-1)
//     {
//         printf("stack is empty\n");
//         return 0;
//     }
//     printf("peck element is %d\n", stack[*top]);
//     return stack[*top];
// }


// void isfull(int *top,int size)
// {
//     if(*top==size-1)
//     {
//         printf("stack is full\n");
//         return 1;
//     }
//     else
//     {
//         printf("stack is not full\n");
//         return 0;
//     }
// }


// void isempty(int *top)
// {
//     if(*top==-1)
//     {
//         printf("stack is empty\n");
//         return 1;
//     }
//     else
//     {
//         printf("stack is not empty\n");
//         return 0;
//     }
//     int index=*top;
//     for (int i=index;i>=0;i--)
//     {
//         printf("%d ", stack[i]);
//     }
// }
// int main()
// {
//     printf("Enter the size of stack\n");
//     int size;
//     scanf("%d",&size);
//     int stack[size];
// int top=-1;
//     printf("Enter 1. push 2. pop 3. peck 4. is full 5. is empty 6.display 7. exit\n");
//     int n;
//     scanf("%d",&n);
//     switch(n)
//     {
//         case 1: push(&top,stack,size);
//             break;
//             case 2: pop(&top,stack);
//             break;
//             case 3: peck(&top,stack);
//             break;
//             case 4: isfull(&top,size);
//             break;
//             case 5: isempty(&top);
//             break;
//             case 6: display(&top,stack);
//             break;
//             case 7: return 0;
//     }
// }
#include<stdio.h>
void push(int *top, int stack[],int size)
{
    if(*top==size-1)
    {
        printf("stack is full");
        return;
    }
    (*top)++;
    printf("enter the element to store in stack\n");
    int element;
    scanf("%d",&element);
    stack[*top]=element;
}


void pop(int *top,int stack[])
{
    if(*top==-1)
    {
        printf("stack is empty\n");
        return;
    }
    printf("Deleted element is %d\n",stack[*top]);
    (*top)--;
}


int peek(int *top,int stack[])
{
    if(*top==-1)
    {
        printf("stack is empty\n");
        return 0;
    }
    printf("Peek  element is %d\n",stack[*top]);
   return stack[*top];
}

int  isfull(int *top,int size)
{
    if(*top==size-1)
    {
       return 1;
    }
     return 0;
}

int isempty(int *top)
{
    if(*top==-1)
    {
        return 1;
    }
    else return 0;
}

void display(int *top,int stack[])
{
    if(*top==-1)
    {
        printf("stack is empty\n");
        return;
    }
    int index=*top;
    for(int i=index;i>=0;i--)
    {
        printf("%d ",stack[i]);
    }
}
int main()
{
    printf("enter size of stack\n");
    int size;
    scanf("%d",&size);
    int stack[size];// stack using array
    int top=-1;
    while(1)
    {
    printf("Enter 1. push 2. pop 3. peek 4. is full 5. is empty 6. display 7. exit\n");
    int n;
    scanf("%d",&n);
    switch(n)
    {
      case 1: push(&top,stack,size);  
      break;
      case 2: pop(&top,stack);
      break;
      case 3: peek(&top,stack);
      break;
      case 4: printf("%d",isfull(&top,size));
      break;
      case 5: printf("%d", isempty(&top));
      break;
      case 6: display(&top,stack);
      break;
      case 7: return 0;
    }
    
    }
    
}