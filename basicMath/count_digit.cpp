#include <bits/stdc++.h>
using namespace std;

int countDigit(int n)
{
    int cnt = 0;
    for (int i = 1; n > 0; i++)
    {
        n = n / 10;
        cnt++;
    }
    return cnt;
}

int main()
{
    int n;
    cin >> n;
    int res = countDigit(n);
    cout << res << '\n';
    return 0;
}