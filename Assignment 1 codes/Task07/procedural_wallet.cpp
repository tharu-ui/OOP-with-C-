#include <iostream>
using namespace std;

bool canPay(int balance, int fee)
{
    return balance - fee >= 100;
}

void deduct(int &balance, int fee)
{
    if (canPay(balance, fee))
    {
        balance -= fee;
        cout << "Payment successful" << endl;
    }
    else
        cout << "Payment denied" << endl;
}

int main()
{
    int balance = 500;
    int fee = 150;

    deduct(balance, fee);
    cout << "Remaining balance: Rs. " << balance << endl;
    return 0;
}
