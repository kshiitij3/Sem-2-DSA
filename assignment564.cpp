#include<bits/stdc++.h>
using namespace std;
class song{
  public:
 string title;
 int duration;
 song* next;
  song(string t,int d){
   title =t;
   duration = d;
   next =NULL;
  }

};
class playlist{
  public:
  song* head;
  playlist(){
    head = NULL;
  }
  void addtosong(string title,int duration){
    song* newsong = new song(title,duration);
    if(head ==NULL){
      head = newsong;
      newsong->next = head;
    }
    else{
      song* temp = head;
      while(temp->next!=head){
        temp =temp->next;
      }
      temp->next = newsong;
      newsong->next = head;
    }
  }
  void deletesong(string t){
    if(head==NULL){
      cout<<"playlist is empty"<<endl;

      return;

    }
    song* temp = head;
    song* prev = NULL;
    if(head->next == head&& head->title==t){
      delete head;
        head = NULL;
        
        return;
    }
    while(temp->next!=head){
      if(temp->title== t){
        break;
      }
      prev = temp ;
      temp = temp->next;
    }
    if(temp->title == t){
      if(temp==head){
        head = head->next;
        song* last =head;
        while(last->next!=prev){
          last = last->next;
        }
        last->next = head;
        
      }
      else{
        prev->next = temp->next;
      }
      cout<<"deleted"<<endl;
      delete(temp);
    }
  }
  void display(){
       if(head ==NULL){
        cout<<"playlist is empty"<<endl;
       }
       else if(head->next == head){
        cout<<head->title<<" "<<head->duration<<" "<<endl;
       }
       else{
        song* temp = head;
        while(temp->next!=head){
          cout<<temp->title<<" "<<temp->duration<<endl;
          temp = temp->next;
        }
         cout<<temp->title<<" "<<temp->duration<<endl;
       }
  }
};


int main(){
   playlist p;
   int c;
   while(c!=0){
   cout<<"1.addsong\n 2.del\n 3.display\n4.exit\n"<<endl;
   cout<<"enter the no"<<endl;
   cin>>c;
   if(c==1){
     string t;
     int d;
     cin>>ws;
     getline(cin,t);
     cin>>d;
     p.addtosong(t,d);
   }
   else if(c==2){
        string t;
        cin>>ws;
        getline(cin,t);
        p.deletesong(t);
   }
   else if(c==3){
   p.display();
   }
   else if(c==0){
    cout<<"exit"<<endl;
   }
   else{
    cout<<"enter the coreect"<<endl;
   }
}
  return 0;
}