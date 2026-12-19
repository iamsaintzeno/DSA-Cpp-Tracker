#include<iostream>
#include<queue>
#include<vector>
#include<stack>
using namespace std;

struct TreeNode{
  int val ;
  TreeNode* left ;
  TreeNode* right ;

  TreeNode(int val){
    this->val = val ;
    left = right = NULL ;
   }
};

class Solution {
public:
    int diameter = 0 ;
    int height(TreeNode* root){
        if(root==NULL) return 0 ;

        int left = height(root->left) ;
        int right = height(root->right) ;

        diameter = max(diameter,left+right) ;

        return 1+max(left,right) ;
    }
    int diameterOfBinaryTree(TreeNode* root) {

        diameter = 0 ;
        height(root) ;

        return diameter ;
    }
};

class Solution {
public:
    bool solve(TreeNode* left , TreeNode* right){
        if(left == NULL && right == NULL){
            return true ;
        }
        if(left == NULL || right == NULL) return false ;

        if(left->val != right->val) return false ;

        return solve(left->left , right->right) &&
                solve(left->right , right->left) ;
    }
    bool isSymmetric(TreeNode* root) {
        if(root==NULL) return true ;

        return solve(root->left , root->right) ;
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == NULL && q == NULL) return true ;
        if(p == NULL || q == NULL ) return false ;

        if(p->val != q->val) return false ;

        return isSameTree(p->left , q->left) && 
                isSameTree(p->right , q->right) ;
    }
};