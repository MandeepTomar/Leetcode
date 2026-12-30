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
    void findinorder(TreeNode* root,vector<int>&ans){
        if(root==NULL){
            return;
        }
        findinorder(root->left,ans);
        ans.push_back(root->val);
        findinorder(root->right,ans);
    }
    TreeNode* buildtree(vector<int>&ans,int low,int high){
        if(low>high){
            return NULL;
        }
        int mid=low+(high-low)/2;
        TreeNode* temp=new TreeNode(ans[mid]);
        temp->left=buildtree(ans,low,mid-1);
        temp->right=buildtree(ans,mid+1,high);
        return temp;
    }

    TreeNode* balanceBST(TreeNode* root) {
        vector<int>ans;
        findinorder(root,ans);
        int n=ans.size();
        TreeNode* temp=buildtree(ans,0,n-1);
        return temp;
        
    }
};