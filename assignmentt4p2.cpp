#include<bits/stdc++.h>
using namespace std;
class myqueue{
     int start;
     int end;
     vector<string>q;
     int currsize;
     int size;
     public:
    myqueue(int n){
      start =-1;
      end = -1;
      q.resize(n);
      currsize = 0;
      size = n;
    }
    bool  isempty(){
      return currsize == 0;
    }
    bool isfull(){
      return currsize  == size;
    }
    void enqueue(string s){
      if(isfull()){
        cout<<"the queue is full"<<endl;
        return;
      }
      else{
        if(start== -1&&end ==-1){
          start = 0;
          end =0;

        }
        else{
          end = (end+1)%size;
         
        }
        q[end] = s;
         currsize++;
         cout<<"the name is been added"<<endl;
      }
    }
    void dequeue(){
      if(isempty()){
        cout<<"the queue is empty "<<endl;
        return;
      }
        if(start==end){
               start = -1;
               end = -1;
        }
        else{
          start = (start +1)%size;
        }
        currsize--;
         cout<<"the name is deleted"<<endl;
    }
    void display(){
      if(isempty()){
        cout<<"The Queue is Empty"<<endl;
        return;
      }
    cout<<"the Queue is"<<endl;
    for (int i = start; i <= end; i++)
    {
        cout<<q[i]<<" ";
    }
    
    }


};
int main(){
  cout<<"enter the number of sizeof vector"<<endl;
     int n ;
     cin>>n;
     myqueue q(n);
     while(true){
    cout<<"Enter the operation you like to do "<<endl;
     cout<<"1.enque"<<endl;
     cout<<"2.deque"<<endl;
     cout<<"3.display"<<endl;
     cout<<"4.isfull"<<endl;
     cout<<"5.isempty"<<endl;
     cout<<"enter the Number"<<endl;
     int t ;
     cin>>t;
     if(t==1){
      cout<<"enter the string"<<endl;
      string s;
      cin>>s;
      q.enqueue(s);
     }
     else if(t==2){
      q.dequeue();
     }
     else if(t==3){
      q.display();
     }
     else if(t==4){
      cout<<q.isempty()<<endl;
     }
     else if(t==5){
      cout<<q.isfull()<<endl;
     }
     else{
      cout<<"enter the correct no"<<endl;
     }
    }
   return 0;
}