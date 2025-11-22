#include<bits/stdc++.h>
using namespace std;
class song{
  public:
   string title;
   int duration;
   song* next;
   song(string t , int d){
      title = t;
      duration = d;
      next = NULL;
   }
};
class playlist{
  public:
   song* head;
   playlist(){
    head =NULL;
   }
void addsong(string title , int duration){
  song* newsong = new song(title,duration);
  if(head =NULL){
    head = newsong;
    newsong->next = head;
    
  }
  else{
    song* temp = head;
    while(temp->next!=head){
      temp = temp->next;

    }
    temp->next = newsong;
    newsong->next = head;
  }
  cout<<"the song is been added"<<endl;
  
}
void deletesong(string t){
  if(head ==NULL){
    cout<<"string is empty"<<endl;
  }
  song* temp =head;
  song* prev = NULL;
  if(temp->next ==head &&head->title == t){
    delete  head;
       head = NULL;
       cout<<"song deleted"<<endl; 
  }
       while(temp->next!=head){
        if(temp->title==t){
          break;
        }
        prev = temp;
        temp = temp->next;
       }
       if(temp->title==t){
          if(head==temp){
            
            head = head->next;
            song* last =head;
            while(last->next!=temp){
              last = last->next;
            }
            last->next = head;
           
            
          }
          else{
            prev->next = temp->next;
            
          }
          delete temp;
          cout<<"it is being deleted"<<endl;
       }
       else{
        cout<<"song not found"<<endl;
       }
  }
  void display(){
    if(head==NULL){
      cout<<"the playlist is empty"<<endl;
      
    }
    else{
      song* temp = head;
      while(temp->next!=head){
        cout<<temp->title<<" "<<temp->duration<<endl;
        temp= temp->next;
      }
       cout<<temp->title<<" "<<temp->duration<<endl;
    }
  }
  void nextsong(){
    if(head==NULL){
          cout<<"playlist empty"<<endl;
    }
    else{
      head = head->next;
       cout<<head->title<<" "<<head->duration<<endl;
    }
  }

};
int main(){
    playlist p;
    int c;
    if
    
}