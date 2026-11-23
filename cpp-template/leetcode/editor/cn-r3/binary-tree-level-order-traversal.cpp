/*
 * @lc app=leetcode.cn id=102 lang=cpp
 * @lcpr version=30404
 *
 * [102] 二叉树的层序遍历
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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (!root)
            return {};

        vector<vector<int>> res;
        function<void(TreeNode *, int)> dfs;
        // idx 记录层数
        dfs = [&](TreeNode *cur, int idx) {
            // base case
            if (!cur)
                return;
            // 前序
            if ((int)idx >= res.size()) // 进入新的一层
                res.push_back({cur->val}); 
            else
                res[idx].push_back(cur->val);
            // 递归放入子节点
            dfs(cur->left, idx + 1);
            dfs(cur->right, idx + 1);
        };

        dfs(root, 0);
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
// [3,9,20,null,null,15,7]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

