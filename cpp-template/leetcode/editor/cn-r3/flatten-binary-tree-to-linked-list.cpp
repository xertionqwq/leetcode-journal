/*
 * @lc app=leetcode.cn id=114 lang=cpp
 * @lcpr version=30404
 *
 * [114] 二叉树展开为链表
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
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
    void flatten(TreeNode* root) {
        // base case
        if (!root)
            return;

        flatten(root->left);
        flatten(root->right);
        // 后序位置将当前展开为链表
        TreeNode *right = root->right;
        root->right = root->left; // 将左子树换成右子树
        root->left = nullptr;
        // 连接原来剩下的右子树
        TreeNode *p = root; // 注意左子树为空的情况
        while (p->right)
            p = p->right;
        p->right = right;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,5,3,4,null,6]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

// @lcpr case=start
// [0]\n
// @lcpr case=end

 */

