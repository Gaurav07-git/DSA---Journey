#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {1, 1, 2, 3, 3, 4, 4};

    // // Brute approach
    // for (int i = 0; i < arr.size(); i++)
    // {
    //     int num = arr[i];
    //     int cnt = 0;
    //     for (int j = 0; j < arr.size(); j++)
    //     {
    //         if (arr[j] == num)
    //             cnt++;
    //     }
    //     if (cnt == 1)
    //         cout << num << '\n';
    // } // Time complexity: O(n^2)

    // // Better approach
    // map<int, int> mp;
    // for (int i = 0; i < arr.size(); i++)
    // {
    //     mp[arr[i]]++;
    // }

    // for (auto it : mp)
    // {
    //     if (it.second == 1)
    //         cout << it.first << '\n';
    // } // Time complexity: O(n log k) + O(k)

    // Optimal solution
    int xor_arr = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        xor_arr = xor_arr ^ arr[i];
    }
    cout << xor_arr << '\n'; // Time complexity: O(n)

    return 0;
}
