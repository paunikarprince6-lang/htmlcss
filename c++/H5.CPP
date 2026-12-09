#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  int t;
  int myfunction(int a,int b)
   {
      cout<<a;
      cout<<"\n"<<b;
      t=a+b;
      return t;
   }
};
void main()
{
  int st;
  clrscr();
  myclass m;
  st = m.myfunction(120,23);
  cout<<"\n"<<st;

  getch();
}