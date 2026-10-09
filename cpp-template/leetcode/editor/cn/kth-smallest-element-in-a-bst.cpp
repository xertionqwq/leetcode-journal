/*
 * @lc app=leetcode.cn id=230 lang=cpp
 * @lcpr version=30404
 *
 * [230] 二叉搜索树中第 K 小的元素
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
    int kthSmallest(TreeNode* root, int k) {
        vector<int> arr; // 有序数组
        function<void(TreeNode *)> dfs;

        dfs = [&](TreeNode *cur) {
            // base case
            if (!cur)
                return;

            dfs(cur->left);
            // 放在左子树出来后截断
            if ((int)arr.size() == k)
                return;
            // 中序位置记录, 即为有序
            arr.push_back(cur->val);
            dfs(cur->right);
        };

        dfs(root);
        return arr.back();
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [3,1,4,null,2]\n1\n
// @lcpr case=end

// @lcpr case=start
// [5,3,6,2,4,null,null,1]\n3\n
// @lcpr case=end

 */

