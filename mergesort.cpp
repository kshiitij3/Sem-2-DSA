#include<bits/stdc++.h>
using namespace std;
void merge(vector<int> &arr,int low, int mid,int high){
  int i = low;
  int j = mid+1;
  vector<int>temp;
  while(i<=mid&&j<=high){

    if(arr[i]>=arr[j]){
      temp.push_back(arr[j]);
      j++;
    }
    else if (arr[j]>=arr[i]){
      temp.push_back(arr[i]);
      i++;
    }
  }
  while(i<=mid){
    temp.push_back(arr[i]);
    i++;
  }
  while(j<=high){
    temp.push_back(arr[j]);
    j++;
  }
  for (int i = low; i <= high ; i++)
  {
    arr[i]=temp[i-low];
  }
  


}
void mergesort(vector<int> &arr,int low,int high){
  int mid =( low+high)/2;
  if(low>=high)return ;
  mergesort(arr,low,mid);
  mergesort(arr,mid+1,high);
  merge(arr,low,mid,high);
}
int main(){
  int n;
  cin>>n;
  vector<int>arr(n);
  for (int i = 0; i < n; i++)
  {
    cin>>arr[i];
  }
  mergesort(arr,0,n-1);
  for (int i = 0; i < n; i++)
  {
    cout<<arr[i];
  }
  
  return 0;
}