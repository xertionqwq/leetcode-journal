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
        int res = INT_MIN;
        function<int(TreeNode *)> traverse;

        traverse = [&](TreeNode *cur) -> int {
            // base case
            if (!cur) return 0;
        
            int leftPathSum = traverse(cur->left);
            int rightPathSum = traverse(cur->right);
            // 后序
            int both = cur->val + leftPathSum + rightPathSum; // 两边都取
            res = max(res, both); // 全局最大路径和, 可能包含根节点
            int curPathMax = cur->val + max(leftPathSum, rightPathSum); // 向上传递无法包含两边

            return curPathMax <= 0 ? 0 : curPathMax; // 小于等于 0 直接截断返回 0
        };

        traverse(root);
        return res;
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

