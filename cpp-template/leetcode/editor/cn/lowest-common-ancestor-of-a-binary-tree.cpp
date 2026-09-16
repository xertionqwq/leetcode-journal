/*
 * @lc app=leetcode.cn id=236 lang=cpp
 * @lcpr version=30404
 *
 * [236] 二叉树的最近公共祖先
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
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // base case
        if (!root)
            return nullptr;
        if (root == q || root == p) // 是否是孩子
            return root; // 如果在同侧, 截断返回

        TreeNode *left = lowestCommonAncestor(root->left, p, q);
        TreeNode *right = lowestCommonAncestor(root->right, p, q);

        // 后序
        // if (!left && !right) // 左右都没有, 且不是孩子
        //     return nullptr; // 注释是因为该部分能被最后返回的部分包含
        if (left && right) // 左右都有(不同侧), 当前就是最近的公共祖先
            return root;
        // 当前不是孩子也不是祖先, 传递结果
        return left ? left : right;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [3,5,1,6,2,0,8,null,null,7,4]\n5\n1\n
// @lcpr case=end

// @lcpr case=start
// [3,5,1,6,2,0,8,null,null,7,4]\n5\n4\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n1\n2\n
// @lcpr case=end

 */

