#include<iostream>
using namespace std;
class number{
	private:
		int value;
	public:
		//consructor
		number(int v=0){
			value = v;
		}
		//unary minus operator overloading member function
		
	    	number operator-(){
			return number(-value);
		}
		//binary plus operator overloading member function
	
			number operator+(const number&obj)
			{
				return number(value + obj.value);
			}
		//display function
		void display(){
			cout<<"value = "<<value<<endl;
		}	
};
int main()
{
	number n1(40),n2(50),result;
	cout<<"Original values:"<<endl;
	n1.display();
	n2.display();
	//Binary operator(+)
	result = n1+n2;
	cout<<"After binary+ Operator(n1+n2):"<<endl;
	result.display();
	//unary operator(-)
	result = -n1;
	cout<<"After unary - Operator(-n1)"<<endl;
	result.display();
	return 0;
}
