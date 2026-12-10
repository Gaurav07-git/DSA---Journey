#include <bits/stdc++.h>
using namespace std;

int revNumber(int n)
{
    int rev = 0, digit = 0;
    for (int i = 1; n > 0; i++)
    {
        digit = n % 10;
        rev = (rev * 10) + digit;
        n = n / 10;
    }
    return rev;
}

int main()
{
    int n;
    cin >> n;
    int res = revNumber(n);
    cout << res << '\n';
    return 0;
}