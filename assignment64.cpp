#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
  int marks;
  int roll;
  string name;
  Node *left;
  Node *right;
  Node(int r, int m, string n)
  {
    roll = r;
    marks = m;
    name = n;
    left = right = NULL;
  }
};
class Bst
{
public:
  Node *root;
  Bst()
  {
    root = NULL;
  }
  Node *insert(Node *root, int roll, int marks, string name)
  {
    if (root == NULL)
    {
      return new Node(roll, marks, name);
    }
    if (roll > root->roll)
    {
     root->right= insert(root->right, roll, marks, name);
    }
    else if (roll < root->roll)
    {
      root->left =insert(root->left, roll, marks, name);
    }
    else
    {
      cout << "its duplicate" << endl;
    }
    return root;
  }
  Node* findmin(Node *root)
  {
    while (root  && root->left )
    {
      root = root->left;
    }
    return root;
  }
  Node* deletenode(Node* root,int roll){
    if(root==NULL){
      return root;
    }
    if(root->roll>roll){
      root->right = deletenode(root->right,roll);
    }
    else if (root->roll<roll){
      root->left = deletenode(root->left,roll);
    }
else{
 if(root->left==NULL){
  Node* temp = root->right;
   delete root;
   return temp;
 }
 if(root->right =NULL){
  Node* temp = root->left;
  delete root;
  return temp;
 }
}
Node* temp = findmin(root->right);
root->marks = temp->marks;
root->name = temp ->name;
root->roll = temp ->roll;
root->right= deletenode(root->right,temp->roll);
  }
  Node *search(Node *root, int roll)
  {
    if (root == NULL || root->roll == roll)
    {
      return root;
    }
    else if (roll > root->roll)
    {
     return search(root->right, roll);
    }
    else if (roll < root->roll)
    {
     return  search(root->left, roll);
    }
  }
  
  void findminmax(Node *root, int &max, int &min)
  {
     if(root==NULL){
      return;
     }
    if (root->marks > max)
    {
      max = root->marks;
    }
    if (root->marks < min)
    {
      min = root->marks;
    }
    findminmax(root->left, max, min);
    findminmax(root->right, max, min);
  }
  int countit(Node *root)
  {
    if (root == NULL)
    {
      return 0;
    }
    return 1 + countit(root->left) + countit(root->right);
  }
  void preorder(Node *root)
  {
    if (root == NULL)
    {
      return;
    }
    cout << " " << root->roll << " " << root->marks << " " << root->name << endl;
    preorder(root->left);
    preorder(root->right);
  }
  void inorder(Node *root)
  {
    if (root == NULL)
    {
      return;
    }
    inorder(root->left);
    cout << " " << root->roll << " " << root->marks << " " << root->name << endl;
    inorder(root->right);
  }
  void postorder(Node *root)
  {
    if (root == NULL)
    {
      return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << " " << root->roll << " " << root->marks << " " << root->name << endl;
  }
};
int main()
{
  Bst t;
  int choice;
  do
  {
    cout << "1.insert" << endl;
    cout << "2.search" << endl;
    cout << "3.findmin" << endl;
    cout << "4.findminmax" << endl;
    cout << "5.countit" << endl;
    cout << "6.preorder" << endl;
    cout << "8.inorder" << endl;
    cout << "7.postorder" << endl;
    cout << "enter the choice" << endl;
    cin >> choice;
    switch (choice)
    {
    case 1:
    {
      int marks;
      int roll;
      string name;
      cin >> roll >> marks >> name;
      t.root = t.insert(t.root, roll, marks, name);
      break;
    }
    case 2:

    {
      int roll;
      cout<<"enter the roll"<<endl;
      cin>>roll;
      Node* s = t.search(t.root,roll);
if (s) cout << s->roll << " " << s->marks << " " << s->name << endl;
else cout << "Not found\n";

      break;
    }
    case 3:
    {
    
       t.root = t.findmin(t.root);
      cout << t.root << endl;
      break;
    }
    case 4:
    {
      int min = 10000;
      int max = -10000;
      t.findminmax(t.root, max, min);
      cout << max << " " << min << endl;
      break;
    }
    case 6:
      t.preorder(t.root);
      break;
    case 7:
      t.postorder(t.root);
      break;
    case 8:
      t.inorder(t.root);
      break;
    case 5:
      cout << t.countit(t.root) << endl;
      break;
    default:
      cout << "enter correct choice" << endl;
      break;
    case 0:
      cout << "exit" << endl;
      break;
    }
  } while (choice != 0);
  return 0;
}

