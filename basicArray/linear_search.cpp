#include <bits/stdc++.h>
using namespace std;

int linearSearch(vector<int> &arr, int n){
  int d = arr.size();
  for(int i=0; i<n; i++){
    if(arr[i]==n) return i;
  }
  return -1;
}

int main(){
  vector<int> arr = {1, 2, 4, 5, 7, 8, 9};
  int n;
  cin >> n;
  int res = linearSearch(arr, n);
  cout << res << '\n';
  return 0;
}
