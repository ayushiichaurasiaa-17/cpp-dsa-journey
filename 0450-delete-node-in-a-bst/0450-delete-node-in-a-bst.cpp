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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) return nullptr;

        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else {
            // Node found! Handle the 3 deletion cases:
            
            // Case 1 & 2: 0 or 1 child
            if (!root->left) {
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }
            if (!root->right) {
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }

            // Case 3: 2 children
            // Find the inorder successor (minimum value in right subtree)
            TreeNode* succ = root->right;
            while (succ->left) {
                succ = succ->left;
            }

            // Copy the successor's value to the current node
            root->val = succ->val;

            // Delete the inorder successor from the right subtree
            root->right = deleteNode(root->right, succ->val);
        }
        return root;
    }
};