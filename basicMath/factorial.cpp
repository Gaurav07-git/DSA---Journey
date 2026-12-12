#include <bits/stdc++.h>
using namespace std;

int factorial(int n)
{
    int factorial = 1;
    if (n == 0)
        return factorial;
    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }
    return factorial;
}

int main()
{
    int n;
    cin >> n;
    int res = factorial(n);
    cout << res << '\n';
    return 0;
}