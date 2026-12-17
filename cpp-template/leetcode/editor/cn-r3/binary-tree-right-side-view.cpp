/*
 * @lc app=leetcode.cn id=199 lang=cpp
 * @lcpr version=30404
 *
 * [199] 二叉树的右视图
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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        function<void(TreeNode *, int)> dfs;
        // idx 控制层级，先走右节点
        dfs = [&](TreeNode *cur, int idx) {
            // base case
            if (!cur)
                return;
            // 到达新层级，直接记录
            if ((int)res.size() == idx)
                res.push_back(cur->val);
            dfs(cur->right, idx + 1);
            dfs(cur->left, idx + 1);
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
// [1,2,3,null,5,null,4]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,null,null,null,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,null,3]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

