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
    void InorderTraversal(TreeNode* r, vector<int>& ans ){
        if(r==nullptr){
            return ;
        }
        InorderTraversal(r->left,ans);
        ans.push_back(r->val);
        InorderTraversal(r->right,ans);

    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        InorderTraversal(root,ans);
        return ans;
    }
};