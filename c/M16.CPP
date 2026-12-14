#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  int a,b,total;

  void mydata()
  {
    cout<<"a = ";
    cin>>a;
  }
  void mytotal()
  {
    total=a+a;
    cout<<"total = "<<total;
  }
};
void main()
{
  clrscr();
  myclass m;
  m.mydata();
  m.mytotal();

  getch();
}