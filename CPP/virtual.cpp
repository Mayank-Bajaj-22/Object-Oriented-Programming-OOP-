#include <iostream>
#include <string>
using namespace std;

class Parent {
    public:
        void show() {
            cout << "parent class show.." << endl;
        }

        virtual void hello() {
            cout << "hello from parent class.." << endl;
        }
};

class Child : public Parent {
    public:
        void show() {
            cout << "child class show.." << endl;
        }

        void hello() {
            cout << "hello from child class.." << endl;
        }
};

int main() {
    Child c1;
    c1.show();
    Parent *ptr; // parent class ke object ko point karega
    ptr = &c1; // run time binding 
    ptr -> hello();
    ptr -> show();
    return 0;
}