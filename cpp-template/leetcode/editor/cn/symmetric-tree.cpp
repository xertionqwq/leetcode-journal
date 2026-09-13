/*
 * @lc app=leetcode.cn id=101 lang=cpp
 * @lcpr version=30404
 *
 * [101] 对称二叉树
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
    bool isSymmetric(TreeNode* root) {
        if (!root)
            return true;
        return isMirror(root->left, root->right);
    }

    // 是否镜像
    bool isMirror(TreeNode *m, TreeNode *n) {
        // base case, 至少有一个为 nullptr
        if (!m || !n)
            return m == n;

        bool sameVal = m->val == n->val; // 检查两侧的值是否相同
        // 镜像检查, 注意参数输入, 按照对称形式
        bool leftSame = isMirror(m->left, n->right);
        bool rightSame = isMirror(m->right, n->left);

        return sameVal && leftSame && rightSame;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,2,3,4,4,3]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,2,null,3,null,3]\n
// @lcpr case=end

 */

