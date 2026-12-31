#include <iostream>
#include <climits>
using namespace std;

int main()
{
    cout << "sizeof(int): " << sizeof(int) << '\n';
    cout << "sizeof(double): " << sizeof(double) << '\n';
    cout << "sizeof(bool): " << sizeof(bool) << '\n';
    cout << "sizeof(long long): " << sizeof(long long) << '\n';
    cout << "INT_MIN: " << INT_MIN << '\n';
    cout << "INT_MAX: " << INT_MAX << '\n';
    cout << "LLONG_MIN: " << LLONG_MIN << '\n';
    cout << "LLONG_MAX: " << LLONG_MAX << '\n';
    return 0;
}
