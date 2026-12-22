#include <bits/stdc++.h>
using namespace std;

void nonZero(vector<int> &arr, int n){
  //Brute Force solution
  // vector<int> temp; //O(x)
  // for(int i=0; i<n; i++){
  //   if(arr[i]!=0)
  //     temp.push_back(arr[i]);
  // } //O(n)
  //
  // int nz = temp.size();
  // for(int i=0; i<nz; i++){ 
  //   arr[i] = temp[i];
  // } //O(x)
  //
  // for(int i=nz; i<n; i++){
  //   arr[i] = 0;
  // } //O(n-x)

// Optimal solution
  int j=-1;
  for(int i=1; i<n; i++){
    if(arr[i]==0){
      j = i;
      break;
    }
  }

  if(j == -1) for(int x : arr) cout << x << " ";

  for(int i=j+1; i<n; i++){
    if(arr[i] != 0){
      swap(arr[i], arr[j]);
      j++;
    }
  }

   for(int x : arr){
    cout << x << " ";
  }
  cout << '\n';
}

int main() {
  vector<int> arr = {1, 2, 0, 2, 0, 4, 0, 1, 0, 0};
  int n = arr.size();
  nonZero(arr, n);
  return 0;
}
