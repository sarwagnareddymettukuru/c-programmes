//object as a class member
#include<iostream>
using namespace std;
class Astrology{
	public:
		int x;
		Astrology(){
			x=20;
			cout<<"In Astrology constructor"<<endl;
		}
};
class Biology{
	public:
		int y;
		Astrology o;
		Biology()
		{
			cout<<"In Biology constructor";
		}
		void show()
		{
			cout<<"\n X="<<o.x<<"\tY="<<y<<endl;
		}
};
int main()
{
	Biology b;
	b.show();
	return 0;
}
