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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> sol ;
        if(root==NULL) return sol ;
        queue<TreeNode*> q ;
        q.push(root);
        bool leftToright = true ;
        while(!q.empty()){
            int n = q.size() ;
            vector<int> level(n) ;
            

            for(int i = 0 ; i < n ; i++){
                TreeNode* node = q.front() ;
                q.pop() ;
                int idx = leftToright ? i : n-i-1 ;

                level[idx] = node->val ;

                if(node->left != NULL) q.push(node->left) ;
                if(node->right != NULL) q.push(node->right) ;

                
            }
            leftToright = !leftToright ;
            sol.push_back(level) ;
        }
        return sol ;
    }
};

