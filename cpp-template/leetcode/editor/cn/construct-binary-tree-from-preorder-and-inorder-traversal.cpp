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
        unordered_map<int, int> mp;
        for (int i = 0; i < (int)inorder.size(); i++) {
            mp[inorder[i]] = i; // 建立值->下标映射
        }

        function<TreeNode *(int, int, int, int)> build;
        // 左闭右开
        build = [&](int prel, int prer, int inl, int inr) -> TreeNode * {
            // base case
            if (prel >= prer || inl >= inr)
                return nullptr;

            int curVal = preorder[prel];
            TreeNode *cur = new TreeNode(curVal); // 构造根节点
            int pos = mp[curVal]; // 根节点在中序中的位置
            int sz = pos - inl; // 左子树的个数
            // 递归构造左右子树, 注意区间
            cur->left = build(prel + 1, prel + sz + 1, inl, pos);
            cur->right = build(prel + sz + 1, prer, pos + 1, inr);

            return cur;
        };

        return build(0, preorder.size(), 0, inorder.size());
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

