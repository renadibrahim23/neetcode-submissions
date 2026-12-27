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
private: 
    int dfs(TreeNode* root,bool&result){
        if(root==nullptr){
            return 0 ;
        }
        int left=dfs(root->left,result);
        int right= dfs(root->right,result);
        if(abs(right-left)>1){
            result=false;
        
        }

        return 1+max(left,right);
    }
public:
    bool isBalanced(TreeNode* root) {
        bool result=true;
        dfs(root,result);
        return result;
        
    }
};
