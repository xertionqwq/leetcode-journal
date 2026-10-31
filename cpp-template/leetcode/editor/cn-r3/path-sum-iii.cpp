/*
 * @lc app=leetcode.cn id=437 lang=cpp
 * @lcpr version=30404
 *
 * [437] 路径总和 III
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
    using ll = long long;
    int pathSum(TreeNode* root, int targetSum) {
        if (!root)
            return 0;
        unordered_map<ll, int> mp; // 总和出现次数
        mp[0] = 1; // 单个节点也计数
        int res = 0;

        function<void(TreeNode *, ll)> path;
        path = [&](TreeNode *cur, ll sum) {
            // base case
            if (!cur)
                return;

            sum += cur->val;
            res += mp[sum - targetSum]; // 记录全局结果
            mp[sum]++; // 记录当前总和次数

            path(cur->left, sum);
            path(cur->right, sum);

            mp[sum]--; // 撤销
        };

        path(root, 0);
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
// [10,5,-3,3,2,null,11,3,-2,null,1]\n8\n
// @lcpr case=end

// @lcpr case=start
// [5,4,8,11,null,13,4,7,2,null,null,5,1]\n22\n
// @lcpr case=end

 */

