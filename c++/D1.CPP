#include<iostream.h>
#include<conio.h>
class demo
{
  public:
  int a;
  const int b;
  demo():a(345),b(200)
   {
     a = 45;
   }
};
void main()
{
  clrscr();
  demo d;
  cout<<"d.a = "<<d.a<<endl;
  cout<<"d.b = "<<d.b<<endl;

  getch();
}