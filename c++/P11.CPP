#include<stdio.h>
#include<conio.h>
void main()
{
  int n=10;
  clrscr();

  printf("enter n =");
  scanf("%d",&n);

  if(n%2 == 0)
  {
    printf("its even");
  }
  else
  {
    printf("its odd");
  }

  getch();
}