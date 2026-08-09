/*
 * @lc app=leetcode.cn id=226 lang=cpp
 * @lcpr version=30404
 *
 * [226] 翻转二叉树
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
// 递归遍历
// class Solution {
// public:
//     TreeNode* invertTree(TreeNode* root) {
//         // 使用递归遍历
//         function<void(TreeNode *)> traverse;
//         traverse = [&](TreeNode *cur) {
//             // base case
//             if (!cur)
//                 return;

//             traverse(cur->left);
//             traverse(cur->right);
//             // 后序位置, 交换
//             TreeNode *t = cur->left;
//             cur->left = cur->right;
//             cur->right = t;
//         };

//         traverse(root);
//         return root;
//     }
// };

// 分治思维
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        // base case
        if (!root)
            return nullptr;

        TreeNode *l = invertTree(root->left);
        TreeNode *r = invertTree(root->right);
        // 后序位置, 翻转
        root->left = r;
        root->right = l;

        return root; // 返回根节点
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [4,2,7,1,3,6,9]\n
// @lcpr case=end

// @lcpr case=start
// [2,1,3]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

