/*
 * @lc app=leetcode.cn id=104 lang=cpp
 * @lcpr version=30404
 *
 * [104] 二叉树的最大深度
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

/*
** 分治思维
*/
// class Solution {
// public:
//     int maxDepth(TreeNode* root) {
//         if (!root)
//             return 0;

//         int leftDep = maxDepth(root->left);
//         int rightDep = maxDepth(root->right);

//         // 返回当前的最大深度
//         return max(leftDep, rightDep) + 1;
//     }
// };

/*
** 遍历思维
*/
class Solution {
public:
    int maxDepth(TreeNode* root) {
        int res = 0;
        function<void(TreeNode *, int)> traverse;

        traverse = [&](TreeNode *cur, int depth) {
            if (!cur)
                return;
            // 记录全局最大深度
            res = max(res, depth);
            // 递归遍历
            traverse(cur->left, depth + 1);
            traverse(cur->right, depth + 1);
        };

        traverse(root, 1);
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
// [1,null,2]\n
// @lcpr case=end

 */

