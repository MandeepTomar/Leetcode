/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*,TreeNode*>parent;
    unordered_set<int>visited;
    //To store parent node of every node
    void inorder(TreeNode* root){
        if(root->left!=NULL){
            parent[root->left]=root;
            inorder(root->left);
        }
        if(root->right!=NULL){
            parent[root->right]=root;
            inorder(root->right);
        }
    }
    void BFS(TreeNode* root,int k,vector<int>&result){
        queue<TreeNode*>q;
        q.push(root);
        visited.insert(root->val);
        while(!q.empty()){
            int size=q.size();
            if(k==0){
                break;
            }
            for(int i=0;i<size;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(curr->left!=NULL && !visited.count(curr->left->val)){
                    q.push(curr->left);
                    visited.insert(curr->left->val);
                }
                if(curr->right!=NULL && !visited.count(curr->right->val)){
                    q.push(curr->right);
                    visited.insert(curr->right->val);
                }
                if(parent.count(curr) && !visited.count(parent[curr]->val)){
                    q.push(parent[curr]);
                    visited.insert(parent[curr]->val);
                }
            }
            k--;
        }
        while(!q.empty()){
            TreeNode* curr=q.front();
            q.pop();
            result.push_back(curr->val);
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int>result;
        if(root==NULL){
            return result;
        }
        inorder(root);
        
        
        BFS(target,k,result);
        return result;
    }
};