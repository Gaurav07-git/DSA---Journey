#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b)
{
    while (a > 0 && b > 0)
    {
        if (a > b)
            a = a % b;
        else
            b = b % a;
    }

    if (a == 0)
        return b;
    return a;
}

int lcm(int a, int b)
{
    return ((a / gcd(a, b)) * b); // LCM(a, b) = a*b/gcd(a, b)
}

int main()
{
    int a, b;
    cin >> a >> b;
    int res = lcm(a, b);
    cout << res << '\n';
    return 0;
}