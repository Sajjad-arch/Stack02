#include <stdio.h>
#include <stdlib.h>
#define size 10

int top =-1;
int s[size];

void push();
void pop();
void show();

int main(void)

{
  int c;

  while (1)
  {
      printf("\n Operation of a stack");
      printf("\n 1. push \n2. pop \n3.show");
      printf("\nEnter tyour choice: ");
      scanf("%d",&c);

      switch(c)
      {
      case (1):
        push();
        break;

        case (2):
        pop();
        break;

        case (3):
        show();
        break;

        case (4):
       exit(0);

        default:
        printf("eRROR");
      }

  }
}

  void push()
  {
      if(top==size-1)
      {
          printf("OVERFLOW!!!!!!!!!!!!!!");
      }

      else
      {
          int v;
          printf("Enter the valkue: ");
          scanf("%d",&v);

          top=top+1;
          s[top]=v;

          printf("pushed value: %d",v);
      }

  }

  void pop()
  {
      if(top==-1)
      {
          printf("UNDERFLOW!!!!!!!!");
      }

      else
      {
          printf("poped value: %d",top);
          top=top-1;


      }

  }

  void show()
  {
      for(int i=0; i<top; i++)
      {
          printf("%d\n",s[i]);
      }
  }






















