#include <iostream>
#include <string>
using namespace std;

// class template for genric vector
template <class T>
class Vector {
    private:
        T *arr;
        int size;

    public:

        // creating the vector
        Vector(int s) {
            size = s;
            arr = new T[size];
        }

        // take input for vector elements
        void create() {
            for (int i=0; i<size; i++) {
                cin >> arr[i];
            }
        }

        // modify value for vector elements
        void modify(int index, T value) {
            if (index >=0 && index < size) {
                arr[index] = value;
            }
        }

        // multiply by scalar
        void multiply(T scalar) {
            for (int i=0; i<size; i++) {
                arr[i] = arr[i] * scalar;
            }
        }

        // dipslay the vector in the form of (10, 20, 30)
        void display() {
            cout << "(";
            for (int i=0; i<size; i++) {
                cout << arr[i];
                if (i != size-1) {
                    cout << ", ";
                }
            }
            cout << ")";
        }

    // destructor
    ~ Vector () {
        delete[] arr;
    }
};

int main() {
    Vector<int> v(3); // genric vector for int

    cout << "Enter elements: " << endl;
    v.create();

    cout << "Vector: ";
    v.display();

    cout << "\nModify index 1 by 50" << endl;
    v.modify(1, 50);

    cout << "Multiply by 2" << endl;
    v.multiply(2);

    cout << "Vector: " << endl;
    v.display();

    return 0;
}