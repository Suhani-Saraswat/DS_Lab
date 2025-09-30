#include<iostream>
using namespace std;

int main() {
  int arr[10]={2,5,6,7}; //sorted array
  int i,x,n;
  n=4;
  cout<<"Enter a no.: ";
  cin>>x;
  for (i=n-1 ; i>=0 ; i--) {
    if(arr[i]>x){
      arr[i+1]=arr[i];
      arr[i]=x;
    }
  } 
  n++;
  for (i=0 ; i<n ; i++) {
    cout<<arr[i]<<endl;
  }
  return 0;
}
