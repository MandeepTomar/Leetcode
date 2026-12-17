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
    int widthOfBinaryTree(TreeNode* root) {
        typedef unsigned long long ll;
        deque<pair<TreeNode*,ll>>dq;
        dq.push_back({root,0});
        ll idx=0;
        ll maxsize=0;
        while(!dq.empty()){
           ll i=dq.front().second;
           ll j=dq.back().second;
           ll width=j-i+1;
           maxsize=max(width,maxsize);
           ll size=dq.size();
           for(int i=0;i<size;i++){
            TreeNode* curr=dq.front().first;
            ll a=dq.front().second;
            dq.pop_front();
            if(curr->left!=NULL){
                dq.push_back({curr->left,2*a+1});
            }
            if(curr->right!=NULL){
                dq.push_back({curr->right,2*a+2});
            }
           }

        }
        return maxsize;
    }
};