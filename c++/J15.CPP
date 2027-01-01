#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  void myfunction(int a=65, int b=38)
  {
    cout<<a;
    cout<<"\n"<<b;
  }
};
void main()
{
  clrscr();
  myclass m;
  m.myfunction(12,23);

  getch();
}