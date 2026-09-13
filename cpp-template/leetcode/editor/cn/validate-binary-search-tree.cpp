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
        if (!root)
            return true;

        function<bool(TreeNode*, TreeNode*, TreeNode*)> isValid;
        isValid = [&](TreeNode* cur, TreeNode* lower, TreeNode* upper) -> bool {
            if (!cur) return true;
            // 检查上下界
            if (lower && cur->val <= lower->val) return false;
            if (upper && cur->val >= upper->val) return false;
            // 往下检查
            return isValid(cur->left, lower, cur) && isValid(cur->right, cur, upper);
        };

        return isValid(root, nullptr, nullptr);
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

