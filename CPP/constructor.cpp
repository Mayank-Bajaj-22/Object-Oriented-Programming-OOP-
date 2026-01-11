#include <iostream>
#include <string>
using namespace std;

class Car {
    string name;
    string color;

public: 

    // Car() {
    //     cout << "constuctor is called. object being created..\n";
    // }

    Car(string nameValue, string colorValue) {
        cout << "constuctor is called. object being created..\n";
        name = nameValue;
        color = colorValue;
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
    Car c1("maruti 800", "black");
    cout << "car name: " << c1.getName() << endl;
    cout << "car color: " << c1.getColor() << endl;
    
    return 0;
}