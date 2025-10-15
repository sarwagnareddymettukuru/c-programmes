#include <iostream>
using namespace std;

class Circle {
private:
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    friend void calculateArea(Circle c);
};

void calculateArea(Circle c) {
    float area = 3.14 * c.radius * c.radius;
    cout << "Area of the circle is " << area << endl;
}

int main() {
    Circle myCircle(5.0);
    calculateArea(myCircle);

    return 0;
}
