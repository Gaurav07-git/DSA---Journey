#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {1, 1, 0, 1, 1, 1, 0, 1, 1, 1, 1};
    int cnt = 0, maxi = 0;
    for (int value : arr)
    {
        if (value == 1)
        {
            cnt++;
            maxi = max(maxi, cnt);
        }
        else
        {
            cnt = 0;
        }
    }

    cout << maxi << '\n';
    return 0;
}

// Time complexity: O(n)
// Space complexity: O(1)