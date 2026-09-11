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

// BST 层序遍历
// class Solution {
// public:
//     vector<int> rightSideView(TreeNode* root) {
//         if (!root)
//             return {};

//         vector<int> res;
//         queue<TreeNode *> q; // 层队列
//         q.push(root);

//         while (!q.empty()) {
//             int sz = q.size();
//             for (int i = 0; i < sz; i++) {
//                 auto cur = q.front();
//                 q.pop();

//                 if (i == sz - 1) // 层队列的最后一个, 即为右视图
//                     res.push_back(cur->val);
//                 if (cur->left)
//                     q.push(cur->left);
//                 if (cur->right)
//                     q.push(cur->right);
//             }
//         }

//         return res;
//     }
// };

// DFS 递归遍历
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        if (!root)
            return {};

        vector<int> res;
        function<void(TreeNode *, int)> traverse;
        traverse = [&](TreeNode *cur, int idx) -> void {
            // base case
            if (!cur)
                return;
        
            if ((int)res.size() < idx) { // 进入新层, 记录右视图
                res.push_back(cur->val);
            }
            traverse(cur->right, idx + 1); // 先递归右子树, 保证右视图  
            traverse(cur->left, idx + 1);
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

