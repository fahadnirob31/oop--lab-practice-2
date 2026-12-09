#include <bits/stdc++.h>
using namespace std;
class Number
{
private:
    int value;
public:
    Number(int v = 0) : value(v) {}
    friend Number operator+(const Number& n, int val);
    friend Number operator-(int val, const Number& n);
    int getValue() const { return value; }
};
Number operator+(const Number& n, int val)
{
    return Number(n.value + val);
}
Number operator-(int val, const Number& n)
{
    return Number(val - n.value);
}
int main()
{
    Number obj1(65);
    Number obj2(40);
    Number res1 = obj1 + (obj2 + 100).getValue();
    Number res2 = Number(obj1.getValue() - (200 - obj2).getValue());
    cout << "Result 1 (obj1 + (obj2 + 100)): " << res1.getValue() << endl;
    cout << "Result 2 (obj1 - (200 - obj2)): " << res2.getValue() << endl;

    return 0;
}
