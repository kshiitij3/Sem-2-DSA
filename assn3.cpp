#include<bits/stdc++.h>
using namespace std;
int apply(int a , int b,char ops){
  if(ops=='+'){
    return a+b;
  }
  else if(ops=='-'){
    return a-b;
  }
   else if(ops=='*'){
    return a*b;
  }
   else if(ops=='/'){
    return a/b;
  }
  else{
    return 0;
  }
} 
int prec(char ops){
  if(ops=='/'||ops == '*'){
    return 2;
  }
  else if(ops=='-'||ops == '+'){
    return 1;
  }
  else{
    return 0;
  }
}
int evaluate(string s){
  stack<char> ops;
  stack<int>values;
  for (int i = 0; i < s.length(); i++)
  {
    if(s[i]==' '){
      continue;
    }
   else if(s[i]=='('){
    ops.push(s[i]);
   }
   else if(isdigit(s[i])){
    int nums = 0;
       while(i<s.length()&&isdigit(s[i])){
         nums = nums*10 +( s[i]-'0');
         i++;
       }
       i--;
       values.push(s[i]);
   }
   else if(s[i]==')'){
    while(!ops.empty()&&ops.top()!='('){
      int a = values.top();values.pop();
      int b = values.top();values.pop();
      char c= ops.top();ops.pop();
      values.push(apply(a,b,c));

    }
   }
   else{
       while(!ops.empty()&&prec(ops.top())>=prec(s[i])){
          int a = values.top();values.pop();
      int b = values.top();values.pop();
      char c= ops.top();ops.pop();
      values.push(apply(a,b,c));
       }
   }  
  }
  while(!ops.empty()){
     int a = values.top();values.pop();
      int b = values.top();values.pop();
      char c= ops.top();ops.pop();
      values.push(apply(a,b,c));
  }
  return values.top();
}
  

int main(){
  string s;
  cin>>s;
 cout<< evaluate(s);

  return 0;
}