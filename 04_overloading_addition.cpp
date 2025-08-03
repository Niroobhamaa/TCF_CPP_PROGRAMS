#include <iostream>
using namespace std;

class Calculator {
public:
    // Function overloading for addition
    int add(int a, int b) {
        return a + b;
    }
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator c;
    cout << "Int Add: " << c.add(5, 10) << endl;
    cout << "Double Add: " << c.add(5.5, 4.5) << endl;
    return 0;
}
