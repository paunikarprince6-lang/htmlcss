#include<iostream.h>
#include<conio.h>
class demo
{
  public:
  int a;
};
class child:public demo
{
   public:
   child()
   {
     a = 10;
   }
};
void main()
{
  clrscr();
  child d;
  d.a = 346;
  cout<<d.a;

  getch();
}