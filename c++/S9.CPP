#include<stdio.h>
#include<conio.h>
void main()
{
  int n;
  clrscr();

  printf("enter n = ");
  scanf("%d",&n);

  if(n>0)
   {
     printf("its positive");
   }
  else
   {
     printf("its negative");
   }

  getch();
}