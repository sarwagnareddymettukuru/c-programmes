
#include<iostream>
using namespace std;

class MyClass {
public:
    void show(); // function declared inside the class
};

// function defined outside the class
void MyClass::show() {
    cout << "Function defined outside the class." << endl;
}

int main() {
    MyClass obj;
    obj.show();
    return 0;
}
