#include<iostream.h>
#include<conio.h>
class a
{
  public:
  int a,b;
};
class b
{
  public:
  int c,d;
};
class c: public a, public b
{
  public:
  int d;
  void hello()
  {
    cout<<"demo -> hello function\n";
    cout<<"hello => a ="<<a<<endl;
    cout<<"hello => b ="<<b<<endl;
    cout<<"hello => c ="<<b<<endl;
    cout<<"hello => d ="<<d<<endl;
  }
};
class demo: public c
{
  public:
  int c;
  void hello()
  {
    cout<<"hello";
  }
};
void main()
{
  clrscr();
  demo d;
  d.a = 56;
  d.b = 67;
  d.c = 78;
  d.d = 89;
  cout<<d.a<<endl;
  cout<<d.b<<endl;
  cout<<d.c<<endl;
  cout<<d.d<<endl;
  d.hello();

  getch();
}