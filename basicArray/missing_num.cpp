#include <bits/stdc++.h>
using namespace std;

// brute approach
//  void missingNum(vector<int> &a, int n)
//  {
//      for (int i = 1; i <= n; i++)
//      {
//          int flag = 0;
//          for (int j = 0; j < n - 1; j++)
//          {
//              if (a[j] == i)
//              {
//                  flag = 1;
//                  break;
//              }
//          }
//          if (flag == 0)
//              cout << i << '\n';
//      }
//  }  //time complexity: o(n^2)

// better approach (hashing)
// void missingNum(vector<int> &a, int n)
// {
//     int arr[n + 1] = {0};
//     for (int i = 0; i < n; i++)
//     {
//         arr[a[i]] = 1;
//     }

//     for (int i = 1; i <= n; i++)
//     {
//         if (arr[i] == 0)
//             cout << i << '\n';
//     }
// } // Time complexity: O(n) + O(n); Space complexity: O(n);

// Optimal approach
// void missingNum(vector<int> &a, int n)
// {
//     int sum = n * (n + 1) / 2;
//     int actualSum = 0;
//     for (int i = 0; i < n - 1; i++)
//     {
//         actualSum += a[i];
//     }
//     cout << sum - actualSum << '\n';
// } // Time complexity: O(n)

// XOR approach (best)
void missingNum(vector<int> &a, int n)
{
    int xor1 = 0, xor2 = 0;
    for (int i = 0; i < n - 1; i++)
    {
        xor2 = xor2 ^ a[i];
        xor1 = xor1 ^ i + 1;
    }
    xor1 = xor1 ^ n;
    int res = xor1 ^ xor2;
    cout << res << '\n';
} // Time complexity: same as Sum approach. Better because sum approach can need long datatype for storing sum and actualSum;

int main()
{
    vector<int> a = {1, 2, 4, 5};
    int n = a.size() + 1;
    missingNum(a, n);
    return 0;
}