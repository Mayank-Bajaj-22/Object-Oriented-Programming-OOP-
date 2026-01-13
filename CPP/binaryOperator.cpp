#include <iostream>
#include <string>
using namespace std;

class Sum {
    public: 
        int x;

        Sum (int a) {
            x = a;
        }

        Sum operator + (Sum obj) {
            Sum temp(0);

            temp.x = x + obj.x;

            return temp;
        }

        void show() {
            cout << x << endl;
        }
};

int main() {
    Sum a(5);
    Sum b(10);

    Sum c = a + b;

    c.show();

    return 0;
}