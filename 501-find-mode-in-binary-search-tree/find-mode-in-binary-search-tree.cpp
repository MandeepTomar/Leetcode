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
    vector<int>ans;
    void traversal(TreeNode* root,unordered_map<int,int>&mp){
        if(root==NULL){
            return;
        }
        traversal(root->left,mp);
        mp[root->val]++;
        traversal(root->right,mp);
    }
    vector<int> findMode(TreeNode* root) {
        unordered_map<int,int>mp;
        traversal(root,mp);
        int maxi=-1;
        for(auto it:mp){
            if(it.second>maxi){
                maxi=it.second;
            }
        }
        for(auto it:mp){
            if(it.second==maxi){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};