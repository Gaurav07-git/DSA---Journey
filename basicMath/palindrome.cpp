#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(int n)
{
    int rev = 0, digit = 0, dup_n = n;
    for (int i = 1; n > 0; i++)
    {
        digit = n % 10;
        rev = (rev * 10) + digit;
        n = n / 10;
    }
    if (rev == dup_n)
        return true;
    return false;
}

int main()
{
    int n;
    cin >> n;
    int res = isPalindrome(n);
    cout << res << '\n';
    return 0;
}