#include <iostream>
using namespace std;

class Complex
{
private:
    int real, imaginary;

public:
    Complex(int r, int i)
    {
        real = r;
        imaginary = i;
    }

    Complex operator+(Complex c)
    {
        return Complex(real + c.real, imaginary + c.imaginary);
    }

    bool operator==(Complex c)
    {
        return (real == c.real && imaginary == c.imaginary);
    }

    void display()
    {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main()
{
    Complex c1(5, 3);
    Complex c2(2, 4);

    Complex c3 = c1 + c2;
    cout << "First Complex Number: ";
    c1.display();
    cout << "Second Complex Number: ";
    c2.display();
    cout << "Addition Result: ";
    c3.display();

    if (c1 == c2)
    {
        cout << "Both numbers are equal." << endl;
    }
    else {
        cout << "Both numbers are not equal." << endl;
    }
    return 0;
}

