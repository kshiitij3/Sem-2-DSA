#include<bits/stdc++.h>
using namespace std;
int main (){
  int n ,m;
  cin>>n>>m;
  vector<int>adj[n+1];
  //for directed matrix
  for (int i = 0; i < m; i++);
  {
    int j ,k;
    cin>>j>>k;
    adj[j].push_back(k);

  }
  
   return 0;
}