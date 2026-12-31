#include <iostream>
#include <iomanip>
#include <climits>
using namespace std;

int main()
{
    int sessions[3] = {2000, 100000, 1500000};
    long long fee = 6000;

    cout << fixed << setprecision(2);
    cout << "SESSIONS AND TOTAL AMOUNT\n";

    for (int i = 0; i < 3; i++)
    {
        double doubleTotal = sessions[i] * 60.0;
        long long paiseTotal = (long long)sessions[i] * fee;

        cout << "\nSessions: " << sessions[i] << endl;
        cout << "Double total: Rs. " << doubleTotal << endl;
        cout << "Integer paise: " << paiseTotal << endl;
        cout << "Integer total: Rs. " << paiseTotal / 100.0 << endl;
    }

    long long cityTotal = 1500000LL * 6000;

    cout << "\nINT MAXIMUM VALUE: " << INT_MAX << endl;
    cout << "City total in paise: " << cityTotal << endl;

    if (cityTotal > INT_MAX)
        cout << "Integer overflow will occur." << endl;
    else
        cout << "Integer can store the total." << endl;

    return 0;
}