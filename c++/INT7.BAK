#include<iostream.h>
#include<conio.h>
class engine
{
  public:
  int start()
  {
    cout<<"\nengine start\n";
  }
};
class car:public engine
{
  public:
  int start()
  {
    engine::start();
    cout<<"car start\n";
  }
};
void main()
{
  clrscr();
  car d;
  d.start();

  getch();
}