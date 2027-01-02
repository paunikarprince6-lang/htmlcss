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
  myclass(int b,int c)
  {
    cout<<"\n=================3";
  }
};
void main()
{
  clrscr();
  myclass m;
  myclass m1(45);
  myclass m2(23,67);

  getch();
}