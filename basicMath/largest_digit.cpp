#include <bits/stdc++.h>
using namespace std;

int largestDigit(int n)
{
    int digit = 0, sDigit = 0;
    for (int i = 1; n > 0; i++)
    {
        digit = n % 10;
        if (sDigit < digit)
            sDigit = digit;
        n = n / 10;
    }
    return sDigit;
}

int main()
{
    int n;
    cin >> n;
    int res = largestDigit(n);
    cout << res << '\n';
    return 0;
}