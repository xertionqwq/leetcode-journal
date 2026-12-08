/*
 * @lc app=leetcode.cn id=105 lang=cpp
 * @lcpr version=30404
 *
 * [105] 从前序与中序遍历序列构造二叉树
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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> mp; // 中序的值->下标映射
        for (int i = 0; i < (int)inorder.size(); i++)
            mp[inorder[i]] = i;

        int n = preorder.size(), m = inorder.size();
        // 双左闭右开
        function<TreeNode *(int, int, int, int)> build;
        build = [&](int pl, int pr, int il, int ir) -> TreeNode * {
            int sz = pr - pl; // 前序剩余个数
            // base case
            if (sz == 0)
                return nullptr;
            if (sz == 1)
                return new TreeNode(preorder[pl]);
            // 创建新节点
            TreeNode *cur = new TreeNode(preorder[pl]);
            int idx = mp[cur->val]; // 在中序中的位置
            int leftSize = idx - il; // 左子树还剩的个数
            // 递归构建子树并连接
            cur->left = build(pl + 1, pl + leftSize + 1, il, idx);
            cur->right = build(pl + leftSize + 1, pr, idx + 1, ir);
            return cur;
        };

        return build(0, n, 0, m);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [3,9,20,15,7]\n[9,3,15,20,7]\n
// @lcpr case=end

// @lcpr case=start
// [-1]\n[-1]\n
// @lcpr case=end

 */

