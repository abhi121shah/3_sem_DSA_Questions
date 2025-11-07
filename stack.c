#include <stdio.h>
#include<stdlib.h>
#define size 100
void push (int x,int stack[],int *top)
{
    if(*top+1==size-1)
    {
    printf("Stack overflow");
    }
    else
    {
    stack[*top]=x;
    }
}
void pop(int *top,int stack[])
{
    if(*top==-1)
    {
        printf("Stack is empty");
    }
    else{
    printf("%d",stack[*top]);
    *top--;
    }
}
int tops(int *top,int stack[])
{
    if(*top==-1)
    {
        printf("Empty");
    }
    int x=stack[*top];
    return x;
}
int main()
{
   int stack[size];
   int c,x,top;
   
   while(1)
   {
   switch(c)
    {
        case 1:
        {
            printf("Enter 1 to push,2-pop,3-top");
            scanf("%d",&c);
            push(x ,&top , stack);
            break;
        }
        case 2:
        {
          pop (&top,stack);
          break;
        }
        case 3:
        {
          tops(&top,stack);
          printf("%d",x);
        }
    }
   }
    return 0;
}
