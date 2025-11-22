#include<bits/stdc++.h>
using namespace std;
class myqueue{
  int start;
  int end;
  int size;
  int currsize;
  vector<string>q;
  public:
  myqueue( int n){
  start = -1;
  end =-1;
  q.resize(n);
  size = n;
  currsize = 0;
  }
   bool isfull(){
    return currsize ==size;
  }
   bool isempty(){
   return currsize = 0; 
  }
  void enqueue(string s){
    if(isfull()){
      cout<<"the Queue is full"<<endl;
      return ;
    }
    if(start == -1&& end ==-1){
      start = 0;
      end = 0;
    }
    else{
      end =(end+1)%size;
    }
     q[end]=s;
     currsize++;
     cout<<"the name is added"<<endl;
  }
  void dequeue(){
    if(isempty()){
      cout<<"the queue is empty"<<endl;
      return;
    }
    if(start==end){
      start = -1;
       end = -1;
    }
    else{
      start =( start+1)%size;
    }
    currsize--;
    cout<<"the name is deleted"<<endl;
  
  }
  void display(){
    if(isempty()){
      cout<<"the queue is empty"<<endl;
    }
    cout<<"the queue is"<<endl;
    for(int i =start;i<=end;i++){
      cout<<q[i]<<" ";
    } 
    cout<<endl;
  }
};
int main(){
  int n;
  cout<<"enter the size of array"<<endl;
  while(true){
    cout<<"Enter the operation you like to do "<<endl;
     cout<<"1.enque"<<endl;
     cout<<"2.deque"<<endl;
     cout<<"3.display"<<endl;
     cout<<"enter the number"<<endl;
  }
  
  return 0;
}