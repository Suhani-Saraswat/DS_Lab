#include<iostream>
using namespace std;

int main() {
  int arr[] = {1, 2, 3, 4, 5};
  int n = sizeof(arr) / sizeof(arr[0]);
  int dup[2 * n];  // new array of double size

  int k = 0;
  for (int i = 0; i < n; i++) {
    dup[k++] = arr[i]; // first copy
    dup[k++] = arr[i]; // duplicate copy
  }

  cout << "Array after duplicating elements:\n";
  for (int i = 0; i < 2 * n; i++) {
    cout << dup[i] << " ";
  }

  return 0;
}