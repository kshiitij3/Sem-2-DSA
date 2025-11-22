#include <bits/stdc++.h>
using namespace std;
class socialnetwork
{
public:
  vector<string> people;
  vector<vector<int>> graph;
  int getindex(string s)
  {
    for (int i = 0; i < people.size(); i++)
    {
      if (people[i] == s)
      {
        return i;
      }
      return -1;
    }
  }

  void addperson(string name)
  {
    for (int i = 0; i < people.size(); i++)
    {
      if (getindex(name) != -1)
      {
        cout << "already existed" << endl;
        return;
      }
      people.push_back(name);
      graph.push_back(vector<int>());
      cout << "person added" << endl;
    }
  }
  void addfriendship(string a, string b)
  {
    int u = getindex(a);
    int v = getindex(b);
    if (u == -1 || v == -1)
    {
      cout << "one or both person not found" << endl;
      return;
    }
    graph[u].push_back(v);
    graph[v].push_back(u);
    cout << "added to friend list" << endl;
  }

  void Bfs(string name)
  {
    int start = getindex(name);
    if (start = -1)
    {
      cout << "name not found" << endl;
      return;
    }
    vector<int> visited(people.size(), 0);
    queue<int> q;
    visited[start] = 1;
    q.push(start);
    cout << "bfs friend" << endl;
    while (!q.empty())
    {
      int u = q.front();
      q.pop();
      cout << people[u] << endl;
      for (int v : graph[u])
      {
        if (!visited[v])
        {
          q.push(v);
          visited[v] = 1;
        }
      }
      cout << endl;
    }
  }
  bool dfshelper(int u, int target, vector<int> &visited)
  {
    if (u == target)
    {
      return true;
    }
    visited[u] = 1;
    for (int v : graph[u])
    {
      if (!visited[v])
      {
        if (dfshelper(u, target, visited))
        {
          return true;
        }
      }
    
    }
    return false;
  }
  void dfs(string a, string b)
  {
    int u = getindex(a);
    int v = getindex(b);
    if (u == -1 || v == -1)
    {
      cout << "name not found" << endl;
      return;
    }
    vector<int> visited(people.size(), 0);
    if (dfshelper(u, v, visited))
    {
      cout << "there is connection" << endl;
    }
    else
    {
      cout << "no connection" << endl;
    }
  }
  
};
int main()
{
}