#include<iostream.h>
#include<conio.h>
class myclass
  {
    public:
    void myfunction(int a=10, int b=10)
  {
    cout<<a;
    cout<<"\n"<<b;
  }
};
void main()
{
  clrscr();
  myclass m;
  m.myfunction(1,2);

  getch();
}