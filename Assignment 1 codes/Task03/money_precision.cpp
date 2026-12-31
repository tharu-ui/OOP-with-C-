#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double total = 0.0;

    for (int i = 0; i < 1000; i++)
        total += 0.10;

    cout << setprecision(17);
    cout << "Repeated double addition: " << total << '\n';

    long long totalPaise = 0;
    for (int i = 0; i < 1000; i++)
        totalPaise += 10;

    cout << fixed << setprecision(2);
    cout << "Integer paise total: Rs. " << totalPaise / 100.0 << '\n';
    return 0;
}
