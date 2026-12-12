#include<iostream.h>
#include<conio.h>
class demo
{
   public:
   virtual void hello() = 0;
};
class cdmi:public demo
{
   public:
   void hello()
   {
      cout<<"cdmi = hello function\n";
   }
};
void main()
{
  clrscr();
  cdmi c;
  c.hello();

  getch();
}