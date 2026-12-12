/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool path(TreeNode* root, int pathsum, int targetsum) {
        if(root==NULL){
            return false;
        }
        if (root != NULL) {
            if (root->left == NULL && root->right == NULL) {
                if (pathsum + root->val == targetsum) {
                    return true;
                }
                return false;
            }
        }

        return (path(root->left, pathsum + root->val, targetsum) ||
                path(root->right, pathsum + root->val, targetsum));
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (root == NULL) {
            return false;
        }

        return path(root, 0, targetSum);
    }
};