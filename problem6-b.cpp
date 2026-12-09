#include<bits/stdc++.h>
using namespace std;
class Complex
{
private:
    double real;
    double imaginary;
public:
    Complex(double r = 0.0, double i = 0.0) : real(r), imaginary(i) {}

    Complex operator+(const Complex& other) const
    {
        return Complex(this->real + other.real, this->imaginary + other.imaginary);
    }

    bool operator==(const Complex& other) const
    {
        return (this->real == other.real) && (this->imaginary == other.imaginary);
    }

    void display() const {
        cout << real;
        if (imaginary >= 0) cout << " + " << imaginary << "i";
        else cout << " - " << -imaginary << "i";
    }
};

int main() {
    Complex c1(2.0, 4.0);
    Complex c2(5.0, 4.0);

    Complex sum = c1 + c2;
    cout << "Sum: ";
    sum.display();
    cout << endl;

    if (c1 == c2)
    {
        cout << "c1 and c2 are equal." << endl;
    }
    else
    {
        cout << "c1 and c2 are not equal." << endl;
    }

    return 0;
}
