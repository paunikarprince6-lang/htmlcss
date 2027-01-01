#include<iostream.h>
#include<conio.h>
class demo
{
  public:
  static int a;
};
int demo::a;
void main()
{
  clrscr();
  demo::a = 4567;
  cout<<demo::a;

  getch();
}