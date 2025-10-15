#include<iostream>
using namespace std;
class A{
	public:
		void displayA(){
			cout<<"class A"<<endl;
		}
};
class B{
	public:
	void displayB(){
		cout<<"class B"<<endl;
	}
};
class C:public A,public B{
	public:
	void displayC(){
		cout<<"class C(derived from class A and B)"<<endl;
	}
};
class D:public C{
	public:
		void displayD(){
			cout<<"class D(derived from class C)"<<endl;	
		}
};
class E:public C{
	public:
		void displayE(){
			cout<<"class E(derived from class C)"<<endl;
		}
}
int main(){
	D objD;
	E objE;
	objD.displayA();
	objD.displayB();
	objD.displayC();
	objE.displayE();
}
