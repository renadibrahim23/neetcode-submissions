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
    vector<vector<int>> levelOrder(TreeNode* root) {
       
        queue<TreeNode*>q;
        vector<vector<int>>result;
        if(root){
            q.push(root);
        }
        while(!q.empty()){
            vector<int>val;
            for(int i=0,len=q.size();i<len;i++){
            TreeNode*node=q.front();
            q.pop();
            val.push_back(node->val);
            if(node->left!=nullptr){
                q.push(node->left);
            }
            if(node->right!=nullptr){
                q.push(node->right);
            }
            }
            result.push_back(val);
        }
        return result;




        
    }
};
