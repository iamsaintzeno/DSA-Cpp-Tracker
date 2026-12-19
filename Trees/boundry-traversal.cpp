#include<iostream>
#include<queue>
#include<vector>
#include<stack>
using namespace std;

struct Node{
  int data ;
  Node* left ;
  Node* right ;

  Node(int val){
    data = val ;
    left = right = NULL ;
   }
};

bool isLeaf(Node* node){
  return ((node->left == NULL) && (node->right == NULL)) ;
}

void addLeaves(Node* root , vector<int>& ans){
  if(root == NULL) return ;

  if(isLeaf(root)){
    ans.push_back(root->data);
    return ;
  }

  addLeaves(root->left , ans) ;
  addLeaves(root->right , ans ) ;

}

void addleftBoundry(Node* root , vector<int>& ans){
  if(root == NULL || root->left == NULL) return ;
  Node* current = root->left ;
  while(current!=NULL){
    if (!isLeaf(current))
    {
      ans.push_back(current->data);
    }
    
    if(current->left != NULL){
      current = current->left ;
    }
    else {
      current = current->right ;
    } 
  }
}

void addRightBoundry(Node* root , vector<int>& ans){
  if(root==NULL || root->right == NULL) return ;

  stack<int> s ;
  Node* current = root->right ;
  while (current!=NULL)
  {
    if (!isLeaf(current))
    {
      s.push(current->data);
    }
    
    if(current->right != NULL){
      current = current->right ;
    }
    else {
      current = current->left ;
    }
  } 
  while (!s.empty())
  {
    ans.push_back(s.top()) ;
    s.pop() ;
  }
  
}

vector<int> boundryTraversal(Node* root){
  vector<int> ans ;
  if(root==NULL) return ans;
  if (!isLeaf(root))
  {
    ans.push_back(root->data) ;
  }
  
  addleftBoundry(root,ans);
  addLeaves(root,ans);
  addRightBoundry(root,ans);

  return ans ;
}
                 
int main() {
            
    return 0;
}