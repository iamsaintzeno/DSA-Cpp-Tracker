// preorder 

#include<iostream>
#include<stack>
#include<queue>
using namespace std;

struct Node
{
  int data ;
  Node* left ;
  Node* right ;

  Node(int val){
    data = val ;
    left = right = NULL ;
  }
};


// void preorder(Node* root){
//   stack<Node*> s ;
//   s.push(root) ;
//   while(!s.empty()){
//     Node* node = s.top() ;
//     s.pop() ;
//     cout << node->data << " " ;

//     if (node->right != NULL)
//     {
//       s.push(node->right) ;
//     }
//     if (node->left != NULL)
//     {
//       s.push(node->left) ;
//     }
//   }
// }


// void inorder(Node* root){
//     stack<Node*> s;
//     Node* current = root ;
//     while (!s.empty() || current!=NULL)
//     {
//       while (current!=NULL)
//       {
//         s.push(current);
//         current = current->left ;
//       }

//       current = s.top() ;
//       s.pop() ;
//       cout << current->data << " " ;
      
//       current = current->right ;
      
//     }
    
// }


// void postorder(Node* root){
//   stack<Node*> s1 ;
//   stack<Node*> s2 ;

//   s1.push(root);

//   while (!s1.empty())
//   {
//     Node* node = s1.top() ;
//     s1.pop() ;
//     s2.push(node) ;

//     if(node->left!=NULL){
//       s1.push(node->left) ;
//     }
//     if (node->right != NULL)
//     {
//       s1.push(node->right);
//     }
    
//   }

//   while (!s2.empty())
//   {
//     cout << s2.top()->data << " " ;
//     s2.pop() ;
//   }
// }
                 

void levelOrder(Node* root){
  queue<Node*> q ;
  q.push(root) ;
  while (!q.empty())
  {
    Node* node = q.front() ;
    q.pop();
    cout << node->data << " " ; 

    if(node->left != NULL){
      q.push(node->left) ;
    }
    if(node->right != NULL){
      q.push(node->right) ;
    }
  }
  
}