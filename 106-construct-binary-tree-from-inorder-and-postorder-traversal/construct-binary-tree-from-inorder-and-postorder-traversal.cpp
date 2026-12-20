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
    TreeNode* solve(unordered_map<int,int>&mp,vector<int>&postorder,int &idx,int start,int end){
        if(start>end){
            return NULL;
        }
        int rootval=postorder[idx];
        int i=mp[rootval];
        idx--;
        TreeNode* root=new TreeNode(rootval);
        root->right=solve(mp,postorder,idx,i+1,end);
        root->left=solve(mp,postorder,idx,start,i-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        int n=postorder.size();
        int idx=n-1;
        return solve(mp,postorder,idx,0,n-1);
    }
};