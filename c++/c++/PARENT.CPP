#include<iostream.h>
#include<conio.h>
class cdmi
{
  public:
  int a;
};
class demo: public cdmi
{
  public:
  int b;
  void hello()
  {
    cout<<"demo -> hello function\n";
    cout<<"hello => a = "<<a<<endl;
    cout<<"hello => b = "<<b<<endl;
  }
};
void main()
{
  clrscr();
  demo d;
  d.a = 56;
  d.b = 20;
  cout<<d.a<<endl;
  cout<<d.b<<endl;
  d.hello();

  getch();
}