#include<bits/stdc++.h>
using namespace std;
class DiscountCalculator
{
public:
    double calculateDiscount(double price)
    {
        return price*0.01;
    }
    double calculateDiscount(double price,double percentage)
    {
        return (price*percentage)/100;
    }
    double calculateDiscount(double price, double percentage, double coupon)
    {
        return price-(percentage+coupon);
    }

};
int main()
{
  DiscountCalculator d;
  cout<<"Discount Price only :"<<d.calculateDiscount(100)<<endl;
  cout<<"Product Price and Discount 10% :"<<d.calculateDiscount( 100, 10)<<endl;
  cout<<"Product Price, Discount 10% and coupon 10 :"<<d.calculateDiscount(100,10,10)<<endl;
  return 0;
}





