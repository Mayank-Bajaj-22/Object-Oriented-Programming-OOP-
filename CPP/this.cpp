#include <iostream>
#include <string>
using namespace std;

class Car {
    string name;
    string color;

public: 

    Car() {
        cout << "constuctor without params\n";
    }

    Car(string name, string color) {
        cout << "constuctor with params\n";
        this->name = name;
        this->color = color;
        // *this.color = color;
    }

    void start() {
        cout << "car has started..\n";
    }

    void stop() {
        cout << "car has stopped\n";
    }

    // Getters
    string getName() {
        return name;
    }

    string getColor() {
        return color;
    }

};

int main() {
    Car c0;
    Car c1("maruti 800", "black");
    cout << "car name: " << c1.getName() << endl;
    cout << "car color: " << c1.getColor() << endl;
    
    return 0;
}