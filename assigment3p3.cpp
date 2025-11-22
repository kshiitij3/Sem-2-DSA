#include<bits/stdc++.h>
using namespace std;
int prec(char ops){
  if(ops =='*'||ops =='/'){
    return 2;
  }
  else if(ops =='+'||ops =='-'){
    return 1;
  }
  return 0;

  
}
int apply(int a,int b,char c){
  if(c=='+'){
    return a+b;
  }
  else if(c=='-'){
    return a-b;
  }
  else if(c=='*'){
    return a*b;
  }
  else if(c=='/'){
    return a/b;
  }
  else{
    return 0;
  }
}
int evaluate(string s){
  stack<int>val;
  stack<char>ops;
  for (int i = 0; i < s.length(); i++)
  {
    if(s[i]==' '){
      continue;
    }
    else if(isdigit(s[i])){
      int nums = 0;
      while(i<s.length()&&isdigit(s[i])){
         nums = nums*10 +(s[i]-'0');
         i++;
      }
      val.push(nums);
      i--;
    }
    else if(s[i]=='('){
      ops.push(s[i]);
    }
    else if(s[i]==')'){
      while(!ops.empty()&&ops.top()!='('){
        int a = val.top();val.pop();
        int b= val.top();val.pop();
        char c = ops.top();ops.pop();
        int ans = apply(b,a,c);
        val.push(ans);
      }
      ops.pop();
    }
    else{
      while(!ops.empty()&&prec(ops.top())>=prec(s[i])){
         int a = val.top();val.pop();
        int b= val.top();val.pop();
        char c = ops.top();ops.pop();
        int ans = apply(b,a,c);
        val.push(ans);
      }
      ops.push(s[i]);
    }
  }
  while(!ops.empty()){
    int a = val.top();val.pop();
        int b= val.top();val.pop();
        char c = ops.top();ops.pop();
        int ans = apply(b,a,c);
        val.push(ans);
  }
  return val.top();
}

int main(){
  string s;
  cin>>ws;
  getline(cin,s);
  cout<<evaluate(s);
  return 0;
}