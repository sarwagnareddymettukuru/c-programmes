#include<iostream>
using namespace std;
class A{
	public:
		void displayA(){
			cout<<"class A"<<endl;
		}
};
class B:public A{
	public:
	void displayB(){
		cout<<"class B(derived from class A)"<<endl;
	}
};
class C:public B{
	public:
	void displayC(){
		cout<<"class C(derived from class B)"<<endl;
	}
};
class D:public B{
	public:
		void displayD(){
			cout<<"class D(derived from class B)"<<endl;	
		}
};
int main(){
	B objB;
	objB.displayA();
	objB.displayB();
	
	C objC;
	objC.displayA();
	objC.displayB();
	objC.displayC();
	
	D objD;
	objD.displayA();
	objD.displayB();
	objD.displayD();
		
}
