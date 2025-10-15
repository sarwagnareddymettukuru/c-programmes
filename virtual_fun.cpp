//virtual functions
#include<iostream>
using namespace std;
class Base{
	public:
		virtual void show()
		{
			cout<<"Base class show()"<<endl;
		}
};
class Derived:public Base{
	void show()
	{
		cout<<"derived class show() called"<<endl;
		
	}
	
};
int main()
{
	Base *baseptr;
	Derived d;
	baseptr=&d;
	baseptr->show();
return 0;
}
