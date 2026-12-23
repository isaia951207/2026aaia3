// week16-3.cpp 學習計畫 Binary Tree 第3題
// LeetCode 94. Binary Tree Inorder Traversal

class Solution {
public:
    vector<int> ans; // 答案在這裡

    void helper(TreeNode* root) { // 自己發明一個函式，要「函式呼叫函式」
        if (root==nullptr) return; // 終止條件：沒有東西，就靜靜的離開，不要再「函式呼叫函式」

        helper(root->left);
        ans.push_back(root->val);
        helper(root->right);
    }

    vector<int> inorderTraversal(TreeNode* root) {
        helper(root);
        return ans;
    }
};

