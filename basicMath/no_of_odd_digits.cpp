#include <bits/stdc++.h>
using namespace std;

int countOddDigit(int n)
{
    int cnt = 0, digit = 0;
    for (int i = 1; n > 0; i++)
    {
        digit = n % 10;
        if (digit % 2 != 0)
            cnt++;
        n = n / 10;
    }
    return cnt;
}

int main()
{
    int n;
    cin >> n;
    int res = countOddDigit(n);
    cout << res << '\n';
    return 0;
}