//? Multi Level Inheritance

#include <iostream>
#include <string>
using namespace std; 

class Animal {
    public: 
        string color;

        void eat() {
            cout << "eats\n";
        }

        void breathe() {
            cout << "breathes\n";
        }
};

class Mammal : public Animal {
    public: 
        string bloodType = "warm";

    Mammal() {
        bloodType = "warm";
    }
};

class Dog : public Mammal {
    public: 
        void m() {
            cout << "dog\n";
        }
};

int main() {
    Dog d1;

    d1.eat();
    d1.breathe();
    d1.m();
    cout << d1.bloodType << endl;

    return 0;
}