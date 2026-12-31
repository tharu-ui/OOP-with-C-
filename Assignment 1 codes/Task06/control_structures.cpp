#include <iomanip>
#include <iostream>
using namespace std;

enum class Vehicle { Bike, Car, Bus };

constexpr int RATE_PAISE[] = {1500, 3000, 6000};
constexpr int PEAK_SURCHARGE_PERCENT = 25;
constexpr long long MIN_BALANCE_PAISE = 10000;

long long fee(Vehicle v, int hours, bool peak)
{
    int rate = 0;

    switch (v)
    {
        case Vehicle::Bike:
            rate = RATE_PAISE[0];
            break;
        case Vehicle::Car:
            rate = RATE_PAISE[1];
            break;
        case Vehicle::Bus:
            rate = RATE_PAISE[2];
            break;
        default:
            return -1;
    }

    if (hours <= 0)
        return -1;

    long long amount = static_cast<long long>(rate) * hours;

    if (peak)
        amount += amount * PEAK_SURCHARGE_PERCENT / 100;

    return amount;
}

bool canExit(long long balance, long long amount)
{
    return balance >= amount + MIN_BALANCE_PAISE;
}

void printRs(long long paise)
{
    cout << "Rs " << paise / 100 << '.';
    cout << setw(2) << setfill('0') << paise % 100 << setfill(' ');
}

int main()
{
    long long balance = 30000;

    struct Session
    {
        Vehicle type;
        int hours;
        bool peak;
    };

    Session day[] = {
        {Vehicle::Bike, 2, false},
        {Vehicle::Car, 3, true},
        {Vehicle::Bus, 2, false}
    };

    for (const Session& s : day)
    {
        long long amount = fee(s.type, s.hours, s.peak);

        if (amount < 0)
            cout << "Invalid session";
        else if (canExit(balance, amount))
        {
            balance -= amount;
            cout << "Fee ";
            printRs(amount);
        }
        else
            cout << "Denied (low balance)";

        cout << " balance ";
        printRs(balance);
        cout << '\n';
    }

    return 0;
}
