#include <iostream>
using namespace std;

int main()
{
    int a = 17, b = 5;

    double c = a / b;
    double d = a / static_cast<double>(b);

    cout << c << " " << d << '\n';

    char ch = 'D' - 1;
    cout << ch << " " << ch + 2 << '\n';

    bool flag = -3;
    cout << flag << " ";
    cout << boolalpha << flag << '\n';

    unsigned int u = 10;
    int s = -5;

    cout << (s < u ? "s < u" : "s >= u") << '\n';

    return 0;
}
