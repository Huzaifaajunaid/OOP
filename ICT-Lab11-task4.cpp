#include <iostream>
using namespace std;

class Calculator {
public:
    int calculate(int a, int b) {
        return a + b;
    }

    int calculate(int a, int b, int c) {
        return a + b + c;
    }

    float calculate(float a, float b) {
        return a + b;
    }
};

int main() {
    Calculator c1;

    cout << "Addition of two integers: "<< c1.calculate(10, 20) << endl;

    cout << "Addition of three integers: "<< c1.calculate(10, 20, 30) << endl;

    cout << "Addition of two floats: " << c1.calculate(2.5f, 3.5f) << endl;

    return 0;
}
