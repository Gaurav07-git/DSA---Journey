#include <bits/stdc++.h>
using namespace std;

void intersectionArr(vector<int> &a, int n, vector<int> &b, int m)
{
    // Brute Approach
    // vector<int> ans;
    // int vis[m] = {0};
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < m; j++)
    //     {
    //         if (a[i] == b[j] && vis[j] == 0)
    //         {
    //             ans.push_back(a[i]);
    //             vis[j] = 1;
    //             break;
    //         }
    //         if (b[j] > a[i])
    //             break;
    //     }
    // }

    // Optimal approach
    vector<int> ans;
    int i = 0, j = 0;

    while (i < n && j < m)
    {
        if (a[i] < b[j])
            i++;
        else if (a[i] > b[j])
            j++;
        else
        {
            ans.push_back(a[i]);
            i++;
            j++;
        }
    }

    for (int x : ans)
    {
        cout << x << " ";
    }
}

int main()
{
    vector<int> a = {1, 2, 4, 5, 6, 8};
    vector<int> b = {2, 3, 4, 5, 6, 7};
    int n = a.size();
    int m = b.size();
    intersectionArr(a, n, b, m);
    return 0;
}