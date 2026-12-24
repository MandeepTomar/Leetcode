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
    int sum=0;
    unordered_set<TreeNode*>st;
    void findsum(TreeNode* root,int low,int high){
        if(root==NULL){
            return;
        }
        if(root->val<low){
            findsum(root->right,low,high);
        }
        else if(root->val>high){
            findsum(root->left,low,high);
        }
        else{
            if(st.find(root)==st.end()){
            sum+=root->val;
            st.insert(root);
            }
            
            
            findsum(root->left,low,high);
            findsum(root->right,low,high);
        }
    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        findsum(root,low,high);
        return sum;
    }
};