#include<bits/stdc++.h>
using namespace std;
class Product
{
private:
    string productName;
    double price;
public:
    Product(string name, double p) : productName(name), price(p)
    {}
   double operator-(const Product& other) const
    {
        return this->price - other.price;
    }

    string getName() const { return productName; }
    double getPrice() const { return price; }
};
int main()
{
    Product p1("Laptop", 68000.0);
    Product p2("Tablet", 42000.0);
    double diff = p1 - p2;
    cout << "Price difference between " << p1.getName()
         << " and " << p2.getName() << " is  :  " << diff << endl;
    return 0;
}
