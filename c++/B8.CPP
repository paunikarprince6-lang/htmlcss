#include<iostream.h>
#include<conio.h>
class demo
{
   public:
   void sum(int a, int b)
    {
      cout<<a+b;
    }
   void sum(int a, int b, int c)
    {
      cout<<a+b+c;
    }
   void sum(int a, int b, int c, int d)
    {
      cout<<a+b+c+d;
    }
};
void main()
{
  clrscr();
  demo d;
  d.sum(12,23,23,34);

  getch();
}