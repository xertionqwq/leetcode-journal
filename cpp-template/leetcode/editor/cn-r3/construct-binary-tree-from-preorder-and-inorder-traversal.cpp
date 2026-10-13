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
        unordered_map<int, int> mp; // 中序元素 值->下标 映射
        for (int i = 0; i < (int)inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        function<TreeNode *(int, int, int, int)> build;

        // 左闭右开
        build = [&](int prel, int prer, int inl, int inr) -> TreeNode *{
            // base case
            if (prel >= prer)
                return nullptr;

            TreeNode *root = new TreeNode(preorder[prel]);
            int idx = mp[root->val];
            int leftSize = idx - inl; // 根据中序得到左子树节点
            // 递归构造子节点
            root->left = build(prel + 1, prel + leftSize + 1, inl, idx);
            root->right = build(prel + leftSize + 1, prer, idx + 1, inr);

            return root; // 返回已构造好的节点
        };

        return build(0, (int)preorder.size(), 0, (int)inorder.size());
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

