#include <iostream>
using namespace std;

long long power(long long a, long long b)
{
    if (b == 1)
        return a;
    long long temp = power(a, b / 2);
    if (b % 2 == 0)
        return temp * temp;
    else
        return a * temp * temp;
}

int main()
{
    long long a, b;
    cout << "Enter base: ";
    cin >> a;
    cout << "Enter exponent: ";
    cin >> b;
    cout << a << "^" << b << " = " << power(a, b);

    return 0;
}
