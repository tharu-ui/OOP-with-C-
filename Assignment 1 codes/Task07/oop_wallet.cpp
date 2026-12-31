#include <iostream>
using namespace std;

class Wallet
{
private:
    int balance;

public:
    Wallet(int amount)
    {
        balance = amount;
    }

    bool canPay(int fee)
    {
        return balance - fee >= 100;
    }

    void deduct(int fee)
    {
        if (canPay(fee))
        {
            balance -= fee;
            cout << "Payment successful" << endl;
        }
        else
            cout << "Payment denied" << endl;
    }

    void display()
    {
        cout << "Remaining balance: Rs. " << balance << endl;
    }
};

int main()
{
    Wallet w(500);
    w.deduct(150);
    w.display();
    return 0;
}
