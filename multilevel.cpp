#include<iostream>
using namespace std;
class A{
	public:
		void showA(){
			cout<<"class A"<<endl;
		}
};
class B:public A{
	public:
	void showB(){
		cout<<"class B(derived from class A)"<<endl;
	}
};
class C:public B{
	public:
	void showC(){
		cout<<"class C(derived from  class B)"<<endl;
	}
};
int main(){
	C objC;
	objC.showC();
}
