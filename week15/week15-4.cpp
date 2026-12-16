// week15-4.cpp (付費、隱藏的)學習計畫 Binary Tree 第2題
// LeetCode 111. Minimum Depth of Binary Tree

class Solution {
public:
    int helper(TreeNode* root) { // 另外發明一個函式 helper()
        if (root==nullptr) return 0; // 如果什麼都沒有 return 0

        // 沒有「左邊腳」「右邊腳」，只有自己孤單1個人，return 1
        if (root->left==nullptr && root->right==nullptr) return 1;

        // 左邊沒有，只能問右邊!!! 再加我自己有1層
        if (root->left==nullptr) return helper(root->right) + 1;

        // 右邊沒有，只能問左邊!!! 再加我自己有1層
        if (root->right==nullptr) return helper(root->left) + 1;

        int left = helper(root->left), right = helper(root->right);

        return min(left, right) + 1; // 左邊有、右邊有，都問，找最小，再加我自己有1層
    }

    int minDepth(TreeNode* root) {
        return helper(root);
    }
};
