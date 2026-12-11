#include<iostream.h>
#include<conio.h>
/*
	Initilizer list
	=> initilize class member

	const keyword
	=> make value final, can't change value
*/
class demo
{
	public:
	int a;
	const int b;
	demo() : a(234), b(100)
	{
		//a = 45;
	}
};
void main()
{
	clrscr();
	demo d;
	cout<<"d.a = "<<d.a<<endl;
	cout<<"d.b = "<<d.b<<endl;
	getch();
}