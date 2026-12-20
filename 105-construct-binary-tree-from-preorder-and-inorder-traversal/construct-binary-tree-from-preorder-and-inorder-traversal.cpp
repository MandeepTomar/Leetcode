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
    TreeNode* solve(vector<int>&inorder,vector<int>&preorder,int &idx,int start,int end){
        if(start>end){
            return NULL;
        }
        int rootval=preorder[idx];
        int i=start;
        for(;i<=end;i++){
           if(inorder[i]==rootval){
            break;
           }
        }
         idx++;
         TreeNode* root=new TreeNode(rootval);
         root->left=solve(inorder,preorder,idx,start,i-1);
         root->right=solve(inorder,preorder,idx,i+1,end);
         return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=inorder.size();
        int idx=0;
        return solve(inorder,preorder,idx,0,n-1);
    }
};