
class Solution {
public:
    void preorder(TreeNode* root, vector<int>& result) {

        if (root == NULL) {
            return;
        }

        // Visit Root
        result.push_back(root->val);

        // Visit Left
        preorder(root->left, result);

        // Visit Right
        preorder(root->right, result);
    }

    vector<int> preorderTraversal(TreeNode* root) {

        vector<int> result;

        preorder(root, result);

        return result;
    }
};
