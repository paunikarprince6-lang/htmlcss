#include<iostream.h>
#include<conio.h>
class demo
{
  protected:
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
  d.a = 345;

  getch();
}