#include<iostream>
#include<cmath>
using namespace std;
//abstract class
class shape{
	public:
		//pure virtual function
		virtual float area()=0;
};
//derived class for rectangle
class rectangle:public shape{
	private:
		float length,breadth;
	public:
		rectangle(float l,float b)
		{
			length=l;
			breadth=b;
		}
		float area()override{
			return length*breadth;
		}
};
class circle:public shape{
	private:
		float radius;
	public:
		circle(float r)
		{
			radius=r;
		}
		float area()override{
		return M_PI*radius*radius;
		}
};
class triangle:public shape{
	private:
		float base,height;
	public:
		triangle(float b,float h)
		{
			base=b;
			height=h;
		}
		float area()override{
		return 0.5*base*height;
		}
};
int main(){
	shape*shape;
	rectangle rect(100,5);
	circle circ(6);
	triangle tri(50,4);
	shape=&rect;
	cout<<"Area of a rectangle:"<<shape->area()<<endl;
	shape=&circ;
	cout<<"Area of Circle:"<<shape->area()<<endl;
	shape=&tri;
	cout<<"Area of triangle:"<<shape->area()<<endl;
	return 0;
}
