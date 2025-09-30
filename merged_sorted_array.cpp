#include<iostream>
using namespace std;

void mergeSortedArrays(int arr1[], int n1, int arr2[], int n2, int merged[]) {
  int i = 0, j = 0, k = 0;
  while (i < n1 && j < n2) {
    if (arr1[i] <= arr2[j])
      merged[k++] = arr1[i++];
    else
      merged[k++] = arr2[j++];
  }

  while (i < n1)
    merged[k++] = arr1[i++];

  while (j < n2)
    merged[k++] = arr2[j++];
}

int main() {
  int arr1[]={2,5,9,12,16};
  int arr2[]={3,8,11,14};
  
  int n1 = sizeof(arr1) / sizeof(arr1[0]);
  int n2 = sizeof(arr2) / sizeof(arr2[0]);
  int merged[n1 + n2];

  mergeSortedArrays(arr1, n1, arr2, n2, merged);

  cout << "Merged Sorted Array: ";
  for (int i = 0; i < n1 + n2; i++)
    cout << merged[i] << " ";
  cout << endl;

  return 0;
}