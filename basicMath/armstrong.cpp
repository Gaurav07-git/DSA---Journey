#include <bits/stdc++.h>
using namespace std;

bool isArmstrong(int n)
{
    int digit = 0, sum = 0, dup_n = n;
    for (int i = 1; n > 0; i++)
    {
        digit = n % 10;
        sum += (digit * digit * digit);
        n = n / 10;
    }
    if (sum == dup_n)
        return true;
    return false;
}

int main()
{
    int n;
    cin >> n;
    bool result = isArmstrong(n);
    cout << result << '\n';
    return 0;
}