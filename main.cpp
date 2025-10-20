#include <iostream>
#include <sstream>
#include <cmath>
using namespace std;

class Complex {
private:
    double a;
    double b;

public:
    Complex() {
        a = 0;
        b = 0;
    }

    Complex(double real) {
        a = real;
        b = 0;
    }

    Complex(double real, double imag) {
        a = real;
        b = imag;
    }

    ~Complex() {}

    bool Init(double real, double imag) {
        a = real;
        b = imag;
        return true;
    }

    void Read() {
        double real, imag;
        cout << "Enter real part: ";
        cin >> real;
        cout << "Enter imaginary part: ";
        cin >> imag;
        Init(real, imag);
    }

    void Display() const {
        cout << toString() << endl;
    }

    string toString() const {
        ostringstream ss;
        ss << "(" << a << ", " << b << ")";
        return ss.str();
    }

    Complex operator+(const Complex& c) const {
        return Complex(a + c.a, b + c.b);
    }

    Complex operator-(const Complex& c) const {
        return Complex(a - c.a, b - c.b);
    }

    Complex operator*(const Complex& c) const {
        return Complex(a * c.a - b * c.b, a * c.b + b * c.a);
    }

    Complex operator/(const Complex& c) const {
        double denom = c.a * c.a + c.b * c.b;
        return Complex((a * c.a + b * c.b) / denom, (b * c.a - a * c.b) / denom);
    }

    bool operator==(const Complex& c) const {
        const double EPS = 1e-9;
        return (fabs(a - c.a) < EPS) && (fabs(b - c.b) < EPS);
    }

    Complex operator~() const {
        return Complex(a, -b);
    }
};

int main() {
    Complex c1, c2;
    cout << "Enter first complex number:\n";
    c1.Read();
    cout << "Enter second complex number:\n";
    c2.Read();

    cout << "\nFirst: ";
    c1.Display();
    cout << "Second: ";
    c2.Display();

    cout << "\nAddition: " << (c1 + c2).toString();
    cout << "\nSubtraction: " << (c1 - c2).toString();
    cout << "\nMultiplication: " << (c1 * c2).toString();
    cout << "\nDivision: " << (c1 / c2).toString();
    cout << "\nAre equal: " << (c1 == c2 ? "Yes" : "No");
    cout << "\nConjugate of first: " << (~c1).toString() << endl;

    return 0;
}