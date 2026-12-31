#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

void printRs(long long paise)
{
    cout << "Rs. " << paise / 100 << '.'
         << setw(2) << setfill('0') << paise % 100
         << setfill(' ');
}

int main()
{
    int vehicle, minutes, hour;
    int rate;
    long long fee, balancePaise;

    cout << "Enter vehicle type (1-Bike, 2-Car, 3-Bus): ";
    while (!(cin >> vehicle) || vehicle < 1 || vehicle > 3)
    {
        cout << "Invalid vehicle. Enter again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter parking minutes: ";
    while (!(cin >> minutes) || minutes <= 0)
    {
        cout << "Invalid minutes. Enter again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter entry hour (0-23): ";
    while (!(cin >> hour) || hour < 0 || hour > 23)
    {
        cout << "Invalid hour. Enter again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter wallet balance in rupees: ";
    long long balanceRupees;
    while (!(cin >> balanceRupees) || balanceRupees < 0)
    {
        cout << "Invalid balance. Enter again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    balancePaise = balanceRupees * 100;

    if (vehicle == 1)
        rate = 1500;
    else if (vehicle == 2)
        rate = 3000;
    else
        rate = 6000;

    int hours = (minutes + 59) / 60;
    fee = static_cast<long long>(rate) * hours;

    if ((hour >= 9 && hour < 11) || (hour >= 18 && hour < 21))
        fee += fee * 25 / 100;

    cout << "\n----- PARKING REPORT -----\n";
    cout << "Parking hours: " << hours << '\n';
    cout << "Parking fee: ";
    printRs(fee);
    cout << '\n';

    if (balancePaise - fee >= 10000)
    {
        balancePaise -= fee;
        cout << "Exit allowed\n";
        cout << "Remaining balance: ";
        printRs(balancePaise);
        cout << '\n';
    }
    else
    {
        cout << "Exit denied\n";
        cout << "Minimum Rs. 100 must remain.\n";
    }

    return 0;
}
