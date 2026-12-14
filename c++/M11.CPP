#include<iostream.h>
#include<conio.h>
class myclass
{
  public:
  myclass()
  {
    cout<<"==================1";
  }
  myclass(int a)
  {
    cout<<"\n=================2";
  }
  myclass(int a,int c)
  {
    cout<<"\n=================3";
  }
};
void main()
{
  clrscr();
  myclass m;
  myclass m1(23);
  myclass m2(12,23);

  getch();
}

