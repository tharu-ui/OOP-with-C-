#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main()
{
    int vehicleType, hours;
    double rate, fee, balance;

    cout << "Enter vehicle type (1-Bike, 2-Car, 3-Bus): ";
    while (!(cin >> vehicleType) || vehicleType < 1 || vehicleType > 3)
    {
        cout << "Invalid vehicle type. Enter 1, 2 or 3: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter parking hours: ";
    while (!(cin >> hours) || hours <= 0)
    {
        cout << "Invalid hours. Enter a positive number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter wallet balance: ";
    while (!(cin >> balance) || balance < 0)
    {
        cout << "Invalid balance. Enter a non-negative amount: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    if (vehicleType == 1)
        rate = 15;
    else if (vehicleType == 2)
        rate = 30;
    else
        rate = 60;

    fee = rate * hours;

    cout << fixed << setprecision(2);
    cout << "\n----- PARKING REPORT -----" << endl;
    cout << "Parking hours : " << hours << endl;
    cout << "Parking fee : Rs. " << fee << endl;
    cout << "Wallet balance: Rs. " << balance << endl;

    if (balance - fee >= 100)
        cout << "Status          : Exit allowed" << endl;
    else
        cout << "Status          : Exit denied" << endl;

    return 0;
}
