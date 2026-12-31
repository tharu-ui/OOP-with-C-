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

        if (balance - fee >= 10000)
        {
            balance = balance - fee;

            cout << "Payment successful." << endl;
            cout << "Remaining balance: Rs. "
                 << balance / 100.0 << endl;
        }
        else
        {
            cout << "Payment denied." << endl;
            cout << "Insufficient balance." << endl;
        }
    }
};

class Permit
{
public:
    bool valid;
    int lot;

    Permit(bool status, int parkingLot)
    {
        valid = status;
        lot = parkingLot;
    }

    bool allowsParking(int currentLot)
    {
        return valid && lot == currentLot;
    }
};

int main()
{
    int type, hours, hour, weekend, lot;

    cout << "Enter vehicle type (0-Bike, 1-Car, 2-Bus, 3-Electric): ";
    cin >> type;

    cout << "Enter parking hours: ";
    cin >> hours;

    cout << "Enter entry hour (0-23): ";
    cin >> hour;

    cout << "Is it weekend? (1-Yes, 0-No): ";
    cin >> weekend;

    cout << "Enter parking lot number: ";
    cin >> lot;

    if (type < 0 || type > 3 || hours <= 0 ||
        hour < 0 || hour > 23 ||
        (weekend != 0 && weekend != 1))
    {
        cout << "Invalid input." << endl;
        return 0;
    }

    long long rates[4] = {1500, 3000, 6000, 2000};

    long long fee = rates[type] * hours;

    if (weekend == 1)
    {
        fee = fee * 85 / 100;
    }
    else if ((hour >= 9 && hour <= 10) ||
             (hour >= 18 && hour <= 20))
    {
        fee = fee * 125 / 100;
    }

    cout << fixed << setprecision(2);
    cout << "\nParking fee: Rs. " << fee / 100.0 << endl;

    Wallet w(50000);

    Permit p(false, lot);

    if (p.allowsParking(lot))
    {
        cout << "Monthly permit: No parking fee." << endl;
    }
    else
    {
        w.pay(fee);
    }

    return 0;
}