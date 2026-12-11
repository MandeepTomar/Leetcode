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
    int maxans=0;
    void depth(TreeNode* root,int ans){
        if(root==NULL){
            maxans=max(ans,maxans);
            return;
        }
        depth(root->left,ans+1);
        depth(root->right,ans+1);
    }
    int maxDepth(TreeNode* root) {
        depth(root,0);
        return maxans;
    }
};