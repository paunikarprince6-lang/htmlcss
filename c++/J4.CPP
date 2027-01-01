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
    a = 98;
  }
};
void main()
{
  clrscr();
  child d;
  d.a = 3456;
  cout<<d.a;

  getch();
}