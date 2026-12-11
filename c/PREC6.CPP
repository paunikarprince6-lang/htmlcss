#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  myclass()
  {
    cout<<"===========1";
  }
  void mymag()
  {
    cout<<"\nthis is test function";
  }
};
void main()
{
  clrscr();
  myclass m;
  m.mymag();

  getch();
}