#include<bits/stdc++.h>
using namespace std;
class Node{
  public:
 int roll;
 int marks;
 string  name;
 Node* left;
 Node* right;
   Node(int r,int m,string n){
    roll = r;
    marks = m;
    name = n;
    left = right = NULL;
   }

};
 class BST{
  public:
    Node* root;
  BST(){
    root =NULL;
  }
 
  Node* insert(Node* root,int roll,int marks,string name){
    if(root == NULL){
      return new Node(roll,marks,name);
    }
    if(roll > root->roll){
     root->right = insert(root->right,roll,marks,name);
    } 
    else if(roll< root->roll){
       root->left = insert(root->left,roll,marks,name);
    }
    else{
      cout<<"the Number being used are duplicate"<<endl;
    }
        return root;
  }

  Node* search(Node* root,int roll ){
      if(root==NULL||root->roll==roll){
        return root;
      }
     else if(roll > root->roll){
       return  search(root->right, roll );
      }
    else if(roll < root->roll){
       return  search(root->right, roll );
      }
    



  }
  Node* deleteNode(Node* root ,int roll){
    if(root==NULL)return NULL;
     if(roll<root->roll){
      root->left = deleteNode(root->left,roll);

    }
    else if(roll>root->roll){
       root->right = deleteNode(root->left,roll);
    }
      else{
        if(root->left == NULL){
          Node* temp = root->right;
          delete root;
          return temp;
          
        }
        if(root->right == NULL){
          Node* temp = root->left;
          delete root;
          return temp;
          
        }
        Node* temp =findmin(root->right);
        root->roll = temp->roll;
        root->marks = temp ->marks;
        root->name = temp->name;
        root->right =deleteNode(root->right,temp->roll);
      }
  
  }
  Node* findmin(Node* root){
    while(root&& root->left){
      root = root->left;
    }
      return root;
    
  }
  void preorder(Node* root){
    if(root==NULL){
      return ;
    }
    cout<<root->roll<<" "<<root->marks<<" "<<root->name<<endl;
    preorder(root->left);
    preorder(root->right);
  }
   void inorder(Node* root) {
        if (root == NULL) return;
        inorder(root->left);
        cout << root->roll << " " << root->name << " " << root->marks << endl;
        inorder(root->right);
    }
    void postorder(Node* root){
      if(root==NULL)return;
      postorder(root->left);
      postorder(root->right);
        cout << root->roll << " " << root->name << " " << root->marks << endl;

    }
   int countNodes(Node* root){
      if(root==NULL)return 0;
    return 1+countNodes(root->left)+countNodes(root->right);
    }
   void findminmaxmarks(Node* root,float &min,float &max){
    if(root==NULL){
      return ;
    }
    if(root->marks>max){
      max = root->marks;
    }
   if(root->marks<min){
    min = root->marks;
   }
   findminmaxmarks(root->left,min,max);
   findminmaxmarks(root->right,min,max);
   
   }
};
int main(){
BST tree;
int choice;
while(true){
  cout << "\n--- Student Database Using BST ---\n";
        cout << "1. Insert Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Search Student\n";
        cout << "4. Inorder Traversal\n";
        cout << "5. Preorder Traversal\n";
        cout << "6. Postorder Traversal\n";
        cout << "7. Inorder (Non-Recursive)\n";
        cout << "8. Find Max & Min Marks\n";
        cout << "9. Total Students\n";
        cout << "10. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if(choice == 1){
          int marks;
          int roll;
          string name;
          cin>>marks>>roll>>name;
          tree.root = tree.insert(tree.root,roll ,marks,name );
        }
       else if(choice==3){
        Node* s = t.search(tree.root,)
       }
}
}