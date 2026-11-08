/*
 * @lc app=leetcode.cn id=98 lang=cpp
 * @lcpr version=30404
 *
 * [98] 验证二叉搜索树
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
    bool isValidBST(TreeNode* root) {
        return isValid(root->left, root, nullptr) && isValid(root->right, nullptr, root);
    }

    bool isValid(TreeNode *cur, TreeNode *upBound, TreeNode *lowBound) {
        // base case
        if (!cur)
            return true;
        // 验证处于上下界中
        bool islow = upBound ? cur->val < upBound->val : true;
        bool ishigh = lowBound ? cur->val > lowBound->val : true;
        // 结合当前和子树结果进行返回
        return islow && ishigh && isValid(cur->left, cur, lowBound) && isValid(cur->right, upBound, cur);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [2,1,3]\n
// @lcpr case=end

// @lcpr case=start
// [5,1,4,null,null,3,6]\n
// @lcpr case=end

 */

