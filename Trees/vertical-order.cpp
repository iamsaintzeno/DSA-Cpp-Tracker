#include<iostream>
#include<vector>
#include<stack>
#include<set>
#include<map>
#include<queue>
using namespace std;


 /* Definition for a binary tree node. */
 struct TreeNode {
     int val;
     TreeNode *left;
     TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
 
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int , map<int, multiset<int>>> nodes ;
        queue<pair<TreeNode* , pair<int,int>>> todo ; // nodes,(vertical,level)

        todo.push({root,{0,0}});
        while (!todo.empty())
        {
            auto p = todo.front() ;
            todo.pop() ;
            TreeNode* node = p.first ;
            int x = p.second.first ;
            int y = p.second.second ;
            nodes[x][y].insert(node->val) ;
            if(node->left){
                todo.push({node->left,{x-1,y+1}});
            }
            if(node->right){
                todo.push({node->right,{x+1,y+1}});
            }
        }
        vector<vector<int>> ans ;
        for(auto p : nodes){
            vector<int> col ;
            for(auto q : p.second){
                col.insert(col.end(),q.second.begin(),q.second.end());
            }
            ans.push_back(col);
        }
        return ans ;
        
    }
};


class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans ;
        if(root == NULL) return ans ;
        map<int, map<int,multiset<int>>> mp ;
        queue<pair<TreeNode* , pair<int,int>>> q ;

        q.push({root,{0,0}});
        while(!q.empty()){
            auto p = q.front() ;
            q.pop() ;
            TreeNode* node = p.first ;
            int r = p.second.first ;
            int c = p.second.second ;

            mp[c][r].insert(node->val) ;

            if(node->left != NULL){
                q.push({node->left,{r+1,c-1}});
            }
            if(node->right != NULL){
                q.push({node->right,{r+1,c+1}});
            }
        }

        for(auto & col : mp){
            vector<int> temp ;
            for(auto & row : col.second){
                for(auto & s : row.second){
                    temp.push_back(s) ;
                }
            }
            ans.push_back(temp) ;
        }

        return ans ;

    }
};