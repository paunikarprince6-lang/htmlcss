#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  int a;
  myclass()
   {
     a=45;
     cout<<"===============";
   }
  myclass(myclass &m)
   {
     cout<<m.a;
   }
};
void main()
{
  clrscr();
  myclass m;
  myclass m1(m);

  getch();
}