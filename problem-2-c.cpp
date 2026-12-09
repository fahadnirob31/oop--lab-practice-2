#include<bits/stdc++.h>
using namespace std;
class RegistrationHandler
{
public:
    void registerStudent(string studentId)
    {
        cout << " Student ID: " << studentId << endl;
    }

    void registerStudent(string studentId, int courseCode)
    {
        cout << " Course " << courseCode << " added  Student ID: " << studentId << endl;
    }
};

class Department
{
public:
    virtual void processRegistration(string studentId)
    {
        cout << " Standard department approval for " << studentId << endl;
    }
    virtual ~Department() {}
};

class CSEDepartment : public Department
{
public:
    void processRegistration(string studentId) override
    {
        cout << " Checking programming prerequisites & lab seat for " << studentId << endl;
    }
};

class EEEDepartment : public Department
{
public:
    void processRegistration(string studentId) override
    {
        cout << " Checking circuit lab credit limit for " << studentId << endl;
    }
};

int main()
{
    RegistrationHandler rh;
    rh.registerStudent("CSE-101");
    rh.registerStudent("CSE-101", 305);
    Department* deptPtr;
    CSEDepartment cse;
    EEEDepartment eee;
    deptPtr = &cse;
    deptPtr->processRegistration("CSE-101");
    deptPtr = &eee;
    deptPtr->processRegistration("EEE-204");
    return 0;
}
