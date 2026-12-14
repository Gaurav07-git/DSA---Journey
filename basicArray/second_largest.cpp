#include <bits/stdc++.h>
using namespace std;

int secondLargest(vector<int> &arr, int n)
{
    int largest = arr[0];
    int sLargest = -1;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            sLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest && arr[i] > sLargest)
        {
            sLargest = arr[i];
        }
    }
    return sLargest;
}

int main()
{
    vector<int> arr = {-1, -5, -2, -10};
    int n = arr.size();

    int result = secondLargest(arr, n);
    cout << result << '\n';
    return 0;
}