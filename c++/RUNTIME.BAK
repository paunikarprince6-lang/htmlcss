#include<iostream.h>
#include<conio.h>
class engine
{
  public:
  void start()
  {
    cout<<"engine start\n";
  }
};
class car: public engine
{
   public:
   void start()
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