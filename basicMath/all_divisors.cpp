#include <bits/stdc++.h>
using namespace std;

void allDivisors(int n)
{
    vector<int> ls;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            ls.push_back(i);
            if (n / i != i)
            {
                ls.push_back(n / i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for (int x : ls)
    {
        cout << x << " ";
    }
}

int main()
{
    int n;
    cin >> n;
    allDivisors(n);
    return 0;
}