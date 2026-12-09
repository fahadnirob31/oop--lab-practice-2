#include<bits/stdc++.h>
using namespace std;
class Employee
{
public:
  virtual void displayResponsibilities()
  {
      cout<<"Responsibilites"<<endl;
  }
};
class Teacher : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout<<"Teacher should teach properly"<<endl;
    }
};
class AdministrativeOfficer : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout<<"Administrative Officer should work properly"<<endl;
    }
};
int main()
{
    Employee* empPtr;
    Teacher t;
    empPtr= &t;
    AdministrativeOfficer a;
    empPtr->displayResponsibilities();
    empPtr= &a;
    empPtr->displayResponsibilities();
    return 0;
}
