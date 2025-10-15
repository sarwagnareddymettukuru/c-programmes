#include <iostream>
using namespace std;

class Math {
public:
    static int factorial(int n) {
        if (n < 0) return -1; 
        int fact = 1;
        for (int i = 1; i <= n; ++i) {
            fact *= i;
        }
        return fact;
    }

    
    static int square(int n) {
        return n * n;
    }

    
    static int cube(int n) {
        return n * n * n;
    }
};

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Factorial:" << Math::factorial(num) << endl;
    cout << "Square:" << Math::square(num) << endl;
    cout << "Cube:" << Math::cube(num) << endl;

    return 0;
}
