#include <bits/stdc++.h>
using namespace std;
class BankAccount
{
private:
    double balance;

public:
    BankAccount(double b = 0.0) : balance(b)
      {}
    BankAccount operator+(const BankAccount& other) const
    {
        return BankAccount(this->balance + other.balance);
    }

    double getBalance() const
    {
        return balance;
    }
};
int main()
{
    BankAccount acc1(7000.50);
    BankAccount acc2(1500.25);
    BankAccount totalAcc = acc1 + acc2;
    cout << "Account 1 Balance: " << acc1.getBalance() << endl;
    cout << "Account 2 Balance: " << acc2.getBalance() << endl;
    cout << "Combined Balance: " << totalAcc.getBalance() << endl;
    return 0;
}
