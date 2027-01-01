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
    a = 45;
  }
};
void main()
{
  clrscr();
  child d;
  d.a = 678;
  cout<<d.a;

  getch();
}