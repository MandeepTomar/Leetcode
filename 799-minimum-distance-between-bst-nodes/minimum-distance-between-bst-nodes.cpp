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
    int minDiff=INT_MAX;
    void findMinDiff(TreeNode* root,TreeNode* &prev){
        if(root==NULL){
            return;
        }
        findMinDiff(root->left,prev);
        if(prev!=NULL){
            minDiff=min(abs(root->val-prev->val),minDiff);
        }
        prev=root;
        findMinDiff(root->right,prev);
    }
    int minDiffInBST(TreeNode* root) {
        TreeNode* prev=NULL;
       findMinDiff(root,prev);
       return minDiff;
    }
};