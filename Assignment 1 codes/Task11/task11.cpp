#include <iostream>
#include <iomanip>
using namespace std;

enum Vehicle
{
    BIKE,
    CAR,
    BUS,
    ELECTRIC
};

const long long rates[4] = {1500, 3000, 6000, 2000};
const long long MINIMUM_BALANCE = 10000;

class Wallet
{
private:
    long long balance;

public:
    Wallet(long long amount)
    {
        balance = amount;
    }

    void pay(long long fee)
    {
        cout << fixed << setprecision(2);

        if (balance - fee >= MINIMUM_BALANCE)
        {
            balance = balance - fee;

            cout << "Payment successful." << endl;
            cout << "Remaining balance: Rs. "
                 << balance / 100.0 << endl;
        }
        else
        {
            cout << "Payment denied. Minimum balance required."
                 << endl;
            cout << "Current balance: Rs. "
                 << balance / 100.0 << endl;
        }
    }
};

int main()
{
    int type, hours, entryHour, weekend;
    double walletAmount;

    cout << "Enter vehicle type (0-Bike, 1-Car, 2-Bus, 3-Electric): ";
    cin >> type;

    cout << "Enter parking hours: ";
    cin >> hours;

    cout << "Enter entry hour (0-23): ";
    cin >> entryHour;

    cout << "Is it weekend? (1-Yes, 0-No): ";
    cin >> weekend;

    cout << "Enter wallet balance in rupees: ";
    cin >> walletAmount;

    if (type < 0 || type > 3 || hours <= 0 ||
        entryHour < 0 || entryHour > 23 ||
        (weekend != 0 && weekend != 1) ||
        walletAmount < 0)
    {
        cout << "Invalid input." << endl;
        return 0;
    }

    long long fee = rates[type] * hours;

    if (weekend == 1)
    {
        fee = fee * 85 / 100;
    }
    else if ((entryHour >= 9 && entryHour <= 10) ||
             (entryHour >= 18 && entryHour <= 20))
    {
        fee = fee * 125 / 100;
    }

    cout << fixed << setprecision(2);
    cout << "\nParking fee: Rs. " << fee / 100.0 << endl;

    Wallet w((long long)(walletAmount * 100));
    w.pay(fee);

    return 0;
}