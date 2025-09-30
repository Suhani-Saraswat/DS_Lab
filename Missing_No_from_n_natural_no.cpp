#include<iostream>
using namespace std;

int main() {
  int n, i, sum=0, total=0, missing;
  cout<<"Enter a number: ";
  cin>>n;
  
  cout<<"Enter "<<n-1<<" numbers in an array with a missing no: ";
  int arr[n-1];
  for(i=0 ; i<n-1 ; i++){
    cin>>arr[i];
    sum+=arr[i];
  }

  total=n*(n+1)/2;
  missing=total-sum;
  cout<<"Missing No is "<<missing;
}