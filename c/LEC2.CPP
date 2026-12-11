#include<iostream.h>
#include<conio.h>
/*
	Abstraction
	=> in-complete class
	=> required method
	=> pure-virtual function

	syntax:
		virtual datatype function_name ( arg ) = 0;

	-*> can't create instance/object of abstract class
*/
class demo
{
	public:
	virtual void hello() = 0;
};
class cdmi : public demo
{
	public:
	void hello()
	{
		cout<<"cdmi => hello function\n";
	}
};
void main()
{
	clrscr();
	cdmi c;
	c.hello();
	getch();
}