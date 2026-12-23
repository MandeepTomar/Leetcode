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
    TreeNode* findceil(TreeNode* root, int val) {
        TreeNode* ceil = NULL;
        while (root != NULL) {
            if (root->val == val) {
                ceil = root;
                return ceil;
            }
            if (root->val < val) {
                root = root->right;
            } else {
                ceil = root;
                root = root->left;
            }
        }
        return ceil;
    }
    TreeNode* findfloor(TreeNode* root, int val) {
        TreeNode* floor = NULL;
        while (root != NULL) {
            if (root->val == val) {
                floor = root;
                return floor;
            }
            if (root->val > val) {
                root = root->left;
            } else {
                floor = root;
                root = root->right;
            }
        }
        return floor;
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root==NULL){
            TreeNode* temp=new TreeNode(val);
            return temp;
        }
        TreeNode* ceil = findceil(root, val);
        TreeNode* temp = new TreeNode(val);
        if (ceil == NULL) {
            TreeNode* floor = findfloor(root, val);
            if (floor->right == NULL) {
                floor->right = temp;
            } else {
                temp->right = floor->right;
                floor->right = temp;
            }
        } else {
            if (ceil->left == NULL) {
                ceil->left = temp;
            } else {
                temp->left = ceil->left;
                ceil->left = temp;
            }
        }
        return root;
    }
};