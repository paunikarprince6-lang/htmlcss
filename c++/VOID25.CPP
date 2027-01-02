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
    a = 23456;
  }
};
void main()
{
  clrscr();
  child d;
  d.a = 87654;
  cout<<d.a;

  getch();
}