#include<iostream.h>
#include<conio.h>
class a
{
   public:
   int a;
};
class b: public a
{
   public:
   int b;
};
class c: public b
{
  public:
  int c;
  void hello()
  {
    cout<<"demo -> hello function\n";
    cout<<"hello => a = "<<a<<endl;
    cout<<"hello => b = "<<b<<endl;
    cout<<"hello => c = "<<c<<endl;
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
  d.b = 20;
  d.c = 30;
  cout<<d.a<<endl;
  cout<<d.b<<endl;
  cout<<d.c<<endl;
  d.hello();

  getch();
}