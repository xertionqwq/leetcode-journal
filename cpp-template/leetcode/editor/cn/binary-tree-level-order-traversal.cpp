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

/*
** BFS(层序遍历)写法
*/ 
// class Solution {
// public:
//     vector<vector<int>> levelOrder(TreeNode* root) {
//         if (!root)
//             return {};

//         vector<vector<int>> res;
//         queue<TreeNode *> q; // 层队列
//         q.push(root);

//         while (!q.empty()) {
//             vector<int> lv;
//             int sz = q.size();
//             // 遍历每层
//             for (int i = 0; i < sz; i++) {
//                 TreeNode *cur = q.front();
//                 q.pop();

//                 lv.push_back(cur->val);
//                 if (cur->left)
//                     q.push(cur->left);
//                 if (cur->right)
//                     q.push(cur->right);
//             }
//             res.push_back(lv);
//         }

//         return res;
//     }
// };

// 递归解法
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (!root)
            return {};

        vector<vector<int>> res;
        function<void(TreeNode *, int)> traverse;

        // 递归辅助函数, 带有 idx 层数记录
        traverse = [&](TreeNode *cur, int idx) {
            // base case
            if (!cur)
                return;

            if ((int)res.size() < idx) {
                // 进入更深的层, 需要纳入该层的数组
                res.push_back({});
            }
            res[idx - 1].push_back(cur->val);

            // idx 使用按值传递, 避免手动回溯
            traverse(cur->left, idx + 1);
            traverse(cur->right, idx + 1);            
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
// [1]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

