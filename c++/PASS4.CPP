#include<iostream.h>
#include<conio.h>
class myclass
{
   public:
   void myfunction(int a, int b)
   {
     cout<<a;
     cout<<"\n"<<b;
   }
};
void main()
{
  clrscr();
  myclass m;
  m.myfunction(120,
  23);

  getch();
}