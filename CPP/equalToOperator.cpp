#include <iostream>
#include <string>
using namespace std;

class Compare {
    public:
        int x;
    
        // constructor
        Compare (int a) {
            x = a;
        }

        bool operator == (Compare obj) {
            if (x == obj.x) {
                return true;
            } else {
                return false;
            }
        }
};

int main() {
    Compare a(10);
    Compare b(10);
    Compare c(5);

    if (a == b) {
        cout << "a and b are equal" << endl;
    } else {
        cout << "a and b are not equal" << endl;
    }

    if (b == c) {
        cout << "b and c are equal" << endl;
    } else {
        cout << "b and c are not equal" << endl;
    }

    if (c == a) {
        cout << "c and a are equal" << endl;
    } else {
        cout << "c and a are not equal" << endl;
    }

    return 0;
}

// when yiu call a == b, then compiler a.operator == (b);