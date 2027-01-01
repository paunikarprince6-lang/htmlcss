#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  int a,b;
  void myfunction(int a,int b)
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