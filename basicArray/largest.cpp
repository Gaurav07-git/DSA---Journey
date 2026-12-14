#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {2, 1, 3, 5, 4, 11, 7, 9};
    int largest = arr[0];
    for (int x : arr)
    {
        if (x > largest)
            largest = x;
    }
    cout << largest << '\n';
}