#include <iostream>
using namespace std;

class Student {
    // Properties
    string name;
    float cgpa;

    // Methods
    void getPercentage() {
        cout << (cgpa * 10) << "%\n";
    }
};

class User {
    int id;
    string username;
    string password;
    string bio;

    void deactivate() {
        cout << "deleting account\n";
    }

    void editBio(string newBio) {
        bio = newBio
    }
};

int main() {
    Student s1; // object
    cout << sizeof(s1) << endl;

    Student s2; // object
    cout << sizeof(s2) << endl;
    return 0;
}

// class type ban jaati hai, student class ki saari properties s1 me aa jayegi saari
// jab object create hota hai, tabhi uske liye space create ho jati hai like above example me string and float ki space create ho jayegi    