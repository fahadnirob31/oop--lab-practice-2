#include<bits/stdc++.h>
using namespace std;
class SmartDevice
{
public:
    virtual void turnOn()
    {
        cout<<"Smart Device"<<endl;
    }
};
class SmartLight : public SmartDevice
{
public:
    void turnOn()override
    {
        cout<<"Smart Light"<<endl;
    }
};
class SmartFan : public SmartDevice
{
public:
    void turnOn()override
    {
        cout<<"Smart Fan"<<endl;
    }
};
int main ()
{
    SmartDevice *ptr;
    SmartLight L1;
    ptr=&L1;
    ptr->turnOn();
    SmartFan f;
    ptr=&f;
    ptr->turnOn();
    return 0;
}
