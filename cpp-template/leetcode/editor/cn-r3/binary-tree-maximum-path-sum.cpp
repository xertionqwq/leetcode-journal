/*
 * @lc app=leetcode.cn id=124 lang=cpp
 * @lcpr version=30404
 *
 * [124] 二叉树中的最大路径和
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
    int maxPathSum(TreeNode* root) {
        int res = root->val;

        std::function<int(TreeNode *)> maxPathTrack;
        maxPathTrack = [&] (TreeNode *cur) {
            // base case
            if (!cur)
                return 0;
            // 递归得左右子树的路径
            int leftMax = maxPathTrack(cur->left);
            int rightMax = maxPathTrack(cur->right);
            // 更新全局结果
            res = max(res, cur->val + leftMax + rightMax);
            int track = max(leftMax, rightMax) + cur->val; // 传递路径
            // < 0 直接用 0 截断返回
            return track > 0 ? track : 0;
        };

        maxPathTrack(root);
        return res; // 返回全局结果
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [-10,9,20,null,null,15,7]\n
// @lcpr case=end

 */

