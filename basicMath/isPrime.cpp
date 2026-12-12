#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    int cnt = 0;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int n;
    cin >> n;
    bool res = isPrime(n);
    cout << res << '\n';
    return 0;
}