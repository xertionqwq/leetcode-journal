/*
 * @lc app=leetcode.cn id=108 lang=cpp
 * @lcpr version=30404
 *
 * [108] 将有序数组转换为二叉搜索树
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
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        if (nums.empty())
            return nullptr;

        function<TreeNode *(int, int)> range;
        // 闭区间, 递归构造并返回根节点
        range = [&](int l, int r) -> TreeNode * {
            // base case 
            if (l > r)
                return nullptr;
            // 前序
            int m = l + (r - l) / 2;
            TreeNode *root = new TreeNode(nums[m]);
            // 递归连接子树
            root->left = range(l, m - 1);
            root->right = range(m + 1, r);

            return root;
        };

        return range(0, nums.size() - 1);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [-10,-3,0,5,9]\n
// @lcpr case=end

// @lcpr case=start
// [1,3]\n
// @lcpr case=end

 */

