#include<stdio.h>
#include<conio.h>
struct mydemo
{
   int a;
   float b;
};
void main()
{
   struct mydemo m;
   m.a=66;
   m.b=66;
   clrscr();

   printf("%d",m.a);
   printf("\n%f",m.b);

  getch();
}