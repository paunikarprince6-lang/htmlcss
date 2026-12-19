#include<stdio.h>
#include<conio.h>
void main()
{
  int n,rem,rev,sum=0,i,cube;
  clrscr();

  printf("enter n = ");
  scanf("%d",&n);

  i=n;

  while(n>0)
  {
    rev = n%10;
    cube = rem*rem*rem;
    sum = sum+cube;
    n = n/10;
  }
  if(sum == i)
  {
    printf("armastrong...");
  }
  else
  {
    printf("not");
  }

  getch();
}