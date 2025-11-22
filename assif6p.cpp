#include<bits/stdc++.h>
using namespace std;
class socialnetwork{
  public:
  vector<string>people;
  vector<vector<int>>graph;
  int getindex(string s){
    for (int i = 0; i < people.size(); i++)
    {
      if(people[i]==s){
        return i;
      }
    }
    return -1;
    
  }
  void addperson(string s){
   int u = getindex(s);
   if(u!=-1){
         cout<<"already added"<<endl;
         return;
   }
   people.push_back(s);
   graph.push_back(vector<int>());
   cout<<"added"<<endl;
  }
  void addconnection(string a ,string b){
    int u = getindex(a);
    int v = getindex(b);
    if(u==-1||v==-1){
      cout<<"name not found"<<endl;
      return;
    }
    graph[u].push_back(v);
    graph[v].push_back(u);
    cout<<"connection added"<<endl;

  }
  void bfs(string s){
    int start = getindex(s);
    if(start== -1){
      cout<<"not found"<<endl;
      return;
    }
    vector<int>visited(people.size(),0);
    queue<int>q;
    visited[start]=1;
    q.push(start);

    while(!q.empty()){
      int u = q.front();
      q.pop();
      
    cout<<people[u]<<" ";
    cout<<"bfs friend"<<endl;
    for(int v:graph[u]){
      if(!visited[v]){
           visited[v] =1;
           q.push(v);
      }
    
    }
    }
cout<<endl;
  }
  bool dfshelper(int u ,int target, vector<int> &visited){
      if(u==target){
        return true;
      }
      visited[u]= 1;
      for(int v: graph[u]){
        if(!visited[v]){
          if(dfshelper(v,target,visited)){
            return true;
          }
        }
      }
      return false;

  }
  void dfs(string a , string b){
    int u=getindex(a);
    int v =getindex(b);
    if(u == -1||v==-1){
          cout<<"notfount"<<endl;
          return;
    }
    vector<int>visited(people.size(),0);
    if(dfshelper(u,v,visited)){
      cout<<"connection is therre"<<endl;
        
    }
  else{
   cout<<"no connection"<<endl;
  }
  }
  void didplay(){
    
  }
}; 
int main(){
  return 0;
}