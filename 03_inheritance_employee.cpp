#include <iostream>
using namespace std;

class Employee {
public:
    string name;
    void setName(string n) { name = n; }
    void display() { cout << "Employee Name: " << name << endl; }
};

class Manager : public Employee {
public:
    void showRole() { cout << name << " is a Manager." << endl; }
};

int main() {
    Manager m;
    m.setName("Niroobhamaa");
    m.display();
    m.showRole();
    return 0;
}
