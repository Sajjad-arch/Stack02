#include <stdio.h>
#include <stdlib.h>
#define size 4

int top=-1;
int s[size];

int isfull()
{
    if(top==size-1)
    {
        return 1;
    }

    else
    {
        return 0;
    }
}

int isempty()
{
    if(top==-1)
    {
        return 1;
    }

    else
    {
        return 0;
    }
}


void push()
{
    if(isfull())
    {
        printf("OVERFLLOW!!!!!");
    }

    else
    {
        int v;

        printf("ENTER THE VALUE: ");
        scanf("%d",&v);

        top=top+1;

        s[top]=v;
        printf("pushed value: %d",v);
    }
}

void pop()
{
    if(isempty())
    {
        printf("UNDERFLOW!!!!");
    }

    else
    {
        printf("poped value: %d",top);
        top=top-1;
    }
}

void peek()
{
    if(isempty())
    {
        printf("UNDERFLOW!!!!");
    }

    else
    {
        return top;
    }
}

void show()
{
    for(int i=0; i<top; i++)
    {
        printf("%d",s[i]);
    }
}

int main(void)
{
    int c;


  while(1)
  {
      printf(" \n Operation of a stack");
      printf("\n 1. push \n2. pop \n3.peek \n4. show");
      printf("\nEnter tyour choice: ");
      scanf("%d",&c);

      switch(c)
      {

      case(1):
        {
            push();
            break;
        }

        case(2):
        {
            pop();
            break;
        }

        case(3):
        {
            peek();
            break;
        }

        case(4):
        {
            show();
            break;
        }

        default:
            printf("ERROR!!!!!!");
            break;
      }
  }
}













