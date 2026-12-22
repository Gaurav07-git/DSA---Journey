#include <bits/stdc++.h>
using namespace std;

void unionAB(vector<int> &a, vector<int> &b) {
    int n1 = a.size();
    int n2 = b.size();

    int i = 0;
    int j = 0;

    vector<int> unionArr;

    while (i < n1 && j < n2) {
        if (a[i] <= b[j]) {
            if (unionArr.size() == 0 || unionArr.back() != a[i]) {
                unionArr.push_back(a[i]);
            }
            i++;
        }
        else {
            if (unionArr.size() == 0 || unionArr.back() != b[j]) {
                unionArr.push_back(b[j]);
            }
            j++;
        }
    }

    while (i < n1) {
        if (unionArr.size() == 0 || unionArr.back() != a[i]) {
            unionArr.push_back(a[i]);
        }
        i++;
    }

    while (j < n2) {
        if (unionArr.size() == 0 || unionArr.back() != b[j]) {
            unionArr.push_back(b[j]);
        }
        j++;
    }

    for (int x : unionArr) {
        cout << x << " ";
    }
    cout << '\n';
}

int main() {
    vector<int> a = {1, 2, 4, 5, 7};
    vector<int> b = {2, 3, 4, 6, 8, 9};

    unionAB(a, b);

    return 0;
}
