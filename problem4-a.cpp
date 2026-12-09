#include <bits/stdc++.h>
using namespace std;
class Temperature
{
private:
    double value;
public:
    Temperature(double v = 0.0) : value(v)
    {}
    Temperature operator-() const
    {
        return Temperature(-this->value);
    }

    double getValue() const {
        return value;
    }
};

int main()
{
    Temperature t1(-3.5);
    Temperature t2 = -t1;
    cout << "Original Temperature: " << t1.getValue() << " C" << endl;
    cout << "Reversed Temperature: " << t2.getValue() << " C" << endl;

    return 0;
}
