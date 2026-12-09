#include <bits/stdc++.h>
using namespace std;
class Student
{
private:
    string studentName;
    double cgpa;
public:
    Student(string name, double g) : studentName(name), cgpa(g) {}
    bool operator>(const Student& other) const
    {
        return this->cgpa > other.cgpa;
    }

    string getName() const { return studentName; }
    double getCgpa() const { return cgpa; }
};

int main()
{
    Student s1("Karim", 3.85);
    Student s2("Rahim", 3.50);
    if (s1 > s2)
        {
        cout << s1.getName() << " has a higher CGPA (" << s1.getCgpa() << ")." << endl;
    }
    else if (s2 > s1) {
        cout << s2.getName() << " has a higher CGPA (" << s2.getCgpa() << ")." << endl;
    }
    else
    {
        cout << "Both students have equal CGPA." << endl;
    }

    return 0;
}
