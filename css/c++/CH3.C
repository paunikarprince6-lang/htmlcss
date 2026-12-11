#include<stdio.h>
#include<conio.h>
void main()
{
    char i,j,k;
    clrscr();

    for(i=111; i<=115; i++)
    {
       for(k=115; k>=i; k--)
       {
	  printf(" ");
       }
       for(j=111; j<=i; j++)
       {
	  printf(" %c",i);
       }
       printf("\n");
    }

    for(i=115; i>=111; i--)
    {
       for(k=115; k>=i; k--)
       {
	  printf(" ");
       }
       for(j=111; j<=i; j++)
       {
	  printf(" %c",i);
       }
       printf("\n");
    }

  getch();
}