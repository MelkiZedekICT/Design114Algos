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
    void inorder(TreeNode* root, vector<int>& values) {
        if(root == nullptr)
            return;
        inorder(root->left, values);
        values.push_back(root->val);
        inorder(root->right, values);
    }
    TreeNode* build(vector<int>& values, int left, int right) {
        if(left > right)
            return nullptr;
        int mid = left + (right - left) / 2;
        TreeNode* root = new TreeNode(values[mid]);
        root->left = build(values, left, mid - 1);
        root->right = build(values, mid + 1, right);
        return root;
    }
    TreeNode* balanceBST(TreeNode* root) {
        vector<int> values;
        // Convert BST → sorted array
        inorder(root, values);
        // Sorted array → balanced BST
        return build(values, 0, values.size() - 1);
    }
};
