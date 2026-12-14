#include <bits/stdc++.h>
using namespace std;

int secondSmallest(vector<int> &arr, int n)
{
    int smallest = arr[0];
    int sSmallest = INT_MAX;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < smallest)
        {
            sSmallest = smallest;
            smallest = arr[i];
        }
        else if (arr[i] != smallest && arr[i] < sSmallest)
        {
            sSmallest = arr[i];
        }
    }
    return sSmallest;
}

int main()
{
    vector<int> arr = {10, 5, 20, 8, 15};
    int n = arr.size();
    int result = secondSmallest(arr, n);
    cout << result << '\n';
    return 0;
}