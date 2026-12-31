#include <iostream>
using namespace std;

int main()
{
    int m = 4, n = 6;

    cout << m + n * 3 << " " << (m + n) * 3 << '\n';

    int p = ++m + n--;
    cout << p << " " << m << " " << n << '\n';

    cout << (m < n ? m : n) << " " << n * 3 % 4 << '\n';

    cout << 17 / 4 << " " << 17 % 4 << " "
         << -17 / 4 << " " << -17 % 4 << '\n';

    int total = 0;
    for (int i = 1; i < 20; i *= 3)
        total += i;

    cout << total << '\n';
    return 0;
}
