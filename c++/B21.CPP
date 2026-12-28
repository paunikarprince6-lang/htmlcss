#include<iostream.h>
#include<conio.h>
class bank
{
  private:
  int bal;

  public:
  void setbal(int bal)
  {
    if(bal >= 0)
     {
       this ->bal = bal;
     }
    else
     {
       this ->bal = 0;
     }
   }
  int getbal()
   {
     return bal;
   }
};
void main()
{
  clrscr();
  bank b;
  b.setbal(5000);
  cout<<b.getbal();

  getch();
}