#include<bits/stdc++.h>
using namespace std;
void bubblesort(vector<int>& arr , int n){
       for(int i =0;i<n;i++){
        for(int j =1;j<n-i-1;j++){
          if(arr[j+1]<arr[j]){
            swap(arr[j],arr[j+1]);
          }
        }
       }
}
int main(){
  int n;
  cin>>n;
  vector<int>arr(n);
  for(int i =0;i<n;i++){
    cin>>arr[i];
  }
  bubblesort(arr,n);
  cout<<"{";
  for (int i = 0; i <n; i++)
  {
    cout<<arr[i]<<",";
  }
  cout<<"}"<<endl;
  
  return 0;

}