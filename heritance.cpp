#include<iostream>
using namespace std;
class animal{
	public:
	void eat(){
		cout<<"dog is eating"<<endl;
	}
};
class dog:public animal{
	protected:
	void bark(){
		cout<<"dog is barking"<<endl;
	}
};
int main(){
	dog d;
	d.eat();
	d.bark();
}
