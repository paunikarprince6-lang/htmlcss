#include<stdio.h>
#include<conio.h>
void temp(int a)
{
  a=120;
  printf("temp->%d\n",a);
}
void main()
{
   int p=10;
   clrscr();

   temp(p);

   printf("main -> a = %d\n",p);

  getch();
}