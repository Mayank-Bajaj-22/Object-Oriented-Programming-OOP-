#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    float cgpa;
        
public:
    void getPercentage() {
        cout << (cgpa * 10) << "%\n";
    }

    // Setters
    void setName(string nameVal) {
        name = nameVal;
    }

    void setCgpa(float cgpaVal) {
        cgpa = cgpaVal;
    }

    // Getters      
    string getName() {
        return name;
    }

    float getCgpa() {
        return cgpa;
    }
};

int main() {
    Student s1;
    s1.setName("Mayank Bajaj");
    s1.setCgpa(9.34);
    
    cout << s1.getName() << endl;
    cout << s1.getCgpa() << endl;

    return 0;
}

// basically this is also and encapsulation because data and member functions are binded in single unit