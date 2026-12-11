#include<iostream.h>
#include<conio.h>
class a
{
  public:
  int a,b,c;
};
class b: public a
{
   public:
   int k;
};
class c: public a
{
   public:
   int p;
};
class demo: public a
{
  public:
  int d;
  void hello()
  {
    cout<<"demo -> hello function\n";
    cout<<"hello => a = "<<a<<endl;
    cout<<"hello => b = "<<b<<endl;
    cout<<"hello => c = "<<c<<endl;
  }
};
void main()
{
   clrscr();
   demo d;
   d.a = 56;
   d.b = 20;
   d.c = 50;
   cout<<d.a<<endl;
   cout<<d.b<<endl;
   cout<<d.c<<endl;
   d.hello();

  getch();
}
