/*
 * @lc app=leetcode.cn id=543 lang=cpp
 * @lcpr version=30404
 *
 * [543] 二叉树的直径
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
    int res = 0;
public:
    int diameterOfBinaryTree(TreeNode* root) {
        maxDepth(root);
        return res;
    }

    // 计算最大深度, 并利用计算直径
    int maxDepth(TreeNode *root) {
        // base case
        if (!root)
            return 0;

        int left = maxDepth(root->left);
        int right = maxDepth(root->right);

        // 更新直径
        res = max(res, left + right);

        // 返回最大深度
        return max(left, right) + 1;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3,4,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n
// @lcpr case=end

 */

