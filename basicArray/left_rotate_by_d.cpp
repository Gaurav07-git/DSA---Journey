#include <bits/stdc++.h>
using namespace std;

//// Self written reverse program
// void reverse(vector<int> &arr, int start, int end){
//   while(start <= end){
//     int temp = arr[start];
//     arr[start] = arr[end];
//     arr[end] = temp;
//     start++;
//     end--;
//   }
// }

void leftRotate(vector<int> &arr, int n, int d){
  // d = d % n;
  // int temp[d];
  // for(int i=0; i<d; i++){
  //   temp[i] = arr[i];
  // }
  //
  // for(int i=d; i<n; i++){
  //   arr[i-d] = arr[i];
  // }
  //
  // for(int i=n-d; i<n; i++){
  //   arr[i] = temp[i-(n-d)];
  // }

  reverse(arr.begin(), arr.begin()+d);
  reverse(arr.begin()+d, arr.end());
  reverse(arr.begin(), arr.end());

  for(int x : arr){
    cout << x << " ";
  }
  cout << '\n';
  }
  

int main() {
  vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
  int n = arr.size();
  int d;
  cin >> d;
  leftRotate(arr, n, d);
  return 0;
}
