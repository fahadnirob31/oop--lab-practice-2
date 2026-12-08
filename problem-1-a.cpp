#include<bits/stdc++.h>
using namespace std;
class ResultCalculator
{
public:
    int calculateTotal(int a,int b)
    {
        return a+b;
    }
    int calculateTotal(int a,int b,int c)
    {
        return a+b+c;
    }
    double calculateTotal(double a,double b)
    {
        return a+b;
    }
};
int main ()
{
    ResultCalculator obj;
    cout<<"Two int marks:"<<obj.calculateTotal(70,60)<<endl;
    cout<<"Three int marks:"<<obj.calculateTotal(59,68,80)<<endl;
    cout<<"Two int marks:"<<obj.calculateTotal(22.5,60.5)<<endl;
    return 0;
}

