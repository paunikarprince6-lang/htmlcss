#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  void myfunction(int a=20,int b=50)
  {
    cout<<a;
    cout<<"\n"<<b;
  }
};
void main()
{
  clrscr();
  myclass m;
  m.myfunction(20,30);

  getch();
}