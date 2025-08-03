#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << "\nAge: " << age << endl;
    }
};

int main() {
    Student s;
    s.name = "Niroobhamaa";
    s.age = 20;
    s.display();
    return 0;
}
