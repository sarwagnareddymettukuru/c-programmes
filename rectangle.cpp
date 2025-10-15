#include<iostream>
using namespace std;
class rectangle{
	private:
		int l;
		int w;
	public:
		rectangle(int len,int wid){
			l=len;
			w=wid;
		}
		friend int calculatearea(rectangle r);
};
int calculatearea(rectangle r){
	return r.l * r.w;
}
int main(){
	rectangle rect(10,5);
	int area = calculatearea(rect);
	cout<<"AREA OF RECTANGLE =" << area <<endl;
	return 0;
}
