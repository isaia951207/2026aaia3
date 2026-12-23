// LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {

        // 終止條件：如果是空的，就返回
        if (root==nullptr) return nullptr;

        // 使用函式呼叫函式，先處理左右子樹
        TreeNode* left = invertTree(root->left);
        TreeNode* right = invertTree(root->right);

        // 將左邊與右邊交換
        root->left = right;
        root->right = left;

        return root;
    }
};
