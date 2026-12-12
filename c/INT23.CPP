#include<iostream.h>
#include<conio.h>
class demo
{
   public:
   int a;
   demo(int a)
   {
     this ->a = a;
   }
};
void main()
{
  clrscr();
  demo d(10);
  cout<<d.a;

  getch();
}
