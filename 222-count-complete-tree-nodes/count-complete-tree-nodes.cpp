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
    int getleftnode(TreeNode* root,int ans){
        if(root==NULL){
            return ans;
        }
        return getleftnode(root->left,ans+1);
        
    }
    int getrightnode(TreeNode* root,int ans){
        if(root==NULL){
            return ans;
        }
        return getrightnode(root->right,ans+1);
       
    }
    int countNodes(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        int lh=getleftnode(root,0);
        int rh=getrightnode(root,0);
        if(lh==rh){
            return pow(2,lh)-1;
        }
        return countNodes(root->left)+countNodes(root->right)+1;
    }
};