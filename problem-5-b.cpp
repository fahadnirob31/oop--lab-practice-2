#include <iostream>
using namespace std;

class Distance
{
private:
    int feet;
    int inches;
   int totalInches() const
   {
        return feet * 12 + inches;
   }
public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i)
    {
        if (inches >= 12) {
            feet += inches / 12;
            inches %= 12;
        }
    }
 friend bool operator<(const Distance& d1, const Distance& d2);
   void display() const
    {
        cout << feet << " ft " << inches << " in";
    }
};

bool operator<(const Distance& d1, const Distance& d2)
{
    return d1.totalInches() < d2.totalInches();
}
int main() {
    Distance d1(6, 8);
    Distance d2(3, 7);

    cout << "Distance 1: "; d1.display(); cout << endl;
    cout << "Distance 2: "; d2.display(); cout << endl;

    if (d1 < d2)
        {
        cout << "Distance 1 is shorter than Distance 2." << endl;
    }
    else
    {
        cout << "Distance 2 is shorter than or equal to Distance 1." << endl;
    }

    return 0;
}
