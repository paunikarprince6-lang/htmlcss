#include<stdio.h>
#include<conio.h>
void main()
{
   int i=20,u1=3d5;
   clrscr();

   printf("enter i = ");
   scanf("%d",&i);
   printf("enter u1 = ");
   scanf("%d",&u1);
   start:
   if(i<=u1)
   {
      printf("\nhello %d",i);
      i+=1;
      goto start;
   }


   getch();
}