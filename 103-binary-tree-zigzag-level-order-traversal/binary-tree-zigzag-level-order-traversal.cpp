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
    vector<vector<int>>ans;
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root==NULL){
            return ans;
        }
        bool lefttoright=true;
        queue<TreeNode* >q;
        q.push(root);
        int a=0;
        while(!q.empty()){
            
            int size=q.size();
            vector<int>level(size);
            for(int i=0;i<size;i++){
                TreeNode* curr=q.front();
                int index=lefttoright?i:size-1-i;
                level[index]=curr->val;
                q.pop();
                if(curr->left!=NULL){
                    q.push(curr->left);
                }
                if(curr->right!=NULL){
                    q.push(curr->right);
                }
                
                
            }
            ans.push_back(level);
            lefttoright=!lefttoright;
        }
        
        return ans;
    }
};