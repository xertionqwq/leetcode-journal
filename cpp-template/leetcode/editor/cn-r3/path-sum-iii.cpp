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
    int pathSum(TreeNode* root, int targetSum) {
        using ll = long long;
        ll sum = 0; // 路径和
        int res = 0; // 结果
        unordered_map<ll, int> mp; // 当前出现过的路径和的个数
        mp[0] = 1; // 占位

        function<void(TreeNode *)> dfs;
        dfs = [&](TreeNode *cur) {
            // base case
            if (!cur)
                return;
            sum += cur->val;
            // 先查
            auto it = mp.find(sum - targetSum);
            if (it != mp.end())
                res += it->second;
            // 后更新
            mp[sum]++;
            dfs(cur->left);
            dfs(cur->right);
            // 撤销
            mp[sum]--;
            sum -= cur->val;
        };

        dfs(root);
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

