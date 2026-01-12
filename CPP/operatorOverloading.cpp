#include <iostream>
#include <string>
using namespace std; 

class Complex {
    int real;
    int img;

    public: 
        Complex (int r, int i) {
            real = r;
            img = i;
        }

        void showNum() {
            cout << real << " + " << img << "i \n";
        }

        Complex operator + (Complex &obj) {
            int realValue = this -> real + obj.real;
            int imagValue = this -> img + obj.img;
            Complex c3(realValue, imagValue);
            return c3;
        }
};

int main() {
    Complex c1(3, 4);
    Complex c2(1, 3);
    c1.showNum();
    c2.showNum();
    Complex c3 = c1 + c2;
    c3.showNum();

    return 0;
}