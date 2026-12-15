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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<pair<int,pair<int,int>>>ans;
        vector<vector<int>>finalans;
        queue<pair<int,pair<int,TreeNode*>>>q;
        q.push({0,{0,root}});
        int row=0;
        int col=0;
        ans.push_back({col,{row,root->val}});
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* curr=q.front().second.second;
                int row=q.front().second.first;
                int col=q.front().first;
                q.pop();
                if(curr->left!=NULL){
                    q.push({col-1,{row+1,curr->left}});
                    ans.push_back({col-1,{row+1,curr->left->val}});
                }
                if(curr->right!=NULL){
                    q.push({col+1,{row+1,curr->right}});
                    ans.push_back({col+1,{row+1,curr->right->val}});
                }
                
            }
            
            }
            sort(ans.begin(),ans.end());
            int i=0;
            while(i<ans.size()){
                int curr=ans[i].first;
                vector<int>temp;
                while(i<ans.size() && ans[i].first==curr){
                    temp.push_back(ans[i].second.second);
                    i++;
                }
                finalans.push_back(temp);
            }

        
        return finalans;
    }
};