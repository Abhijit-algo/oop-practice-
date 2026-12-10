#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imag;

public:
    Complex(int r = 0, int i = 0) : real(r), imag(i) {}

    friend Complex operator+(Complex c1, Complex c2);
    friend ostream& operator<<(ostream& out, const Complex& c);
};

Complex operator+(Complex c1, Complex c2) {
    return Complex(c1.real + c2.real, c1.imag + c2.imag);
}

ostream& operator<<(ostream& out, const Complex& c) {
    out << c.real << " + " << c.imag << "i";
    return out;
}

int main() {
    Complex a(3, 4);
    Complex b(1, 2);
    Complex sum = a + b;

    cout << "Sum: " << sum << endl;

    return 0;
}
