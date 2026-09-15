/*
 * @lc app=leetcode.cn id=437 lang=cpp
 * @lcpr version=30404
 *
 * [437] 路径总和 III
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
// class Solution {
// public:
//     using ll = long long; // 防溢出
//     int pathSum(TreeNode* root, int targetSum) {
//         if (!root)
//             return 0;

//         int res = 0;
//         vector<ll> path; // 记录路径
//         function<void(TreeNode *)> pathSum_;

//         pathSum_ = [&](TreeNode *cur) {
//             // base case
//             if (!cur)
//                 return;

//             // 前序
//             path.push_back(cur->val);
//             for (int i = 0; i < (int)path.size(); i++) {
//                 if (i != (int)path.size() - 1)
//                     path[i] += cur->val; // 将除自身外的所有路径求和
//                 if (path[i] == targetSum)
//                     res++;
//             }

//             pathSum_(cur->left);
//             pathSum_(cur->right);

//             // 后序, 回溯退回
//             path.pop_back();
//             for (int i = 0; i < (int)path.size(); i++) {
//                 path[i] -= cur->val;
//             }
//         };

//         pathSum_(root);
//         return res;
//     }
// };

/*
** O(1) 查询优化
*/
class Solution {
public:
    using ll = long long; // 防溢出
    int pathSum(TreeNode* root, int targetSum) {
        if (!root)
            return 0;

        int res = 0;
        function<void(TreeNode *, ll)> pathSum_;
        unordered_map<ll, int> cnt;
        cnt[0] = 1; // 求和包括单个节点

        pathSum_ = [&](TreeNode *cur, ll sum) {
            // base case
            if (!cur)
                return;

            // 前序
            sum += cur->val; // 加入路径
            res += cnt[sum - targetSum]; // 相当与向上查询另一部分出现的次数
            cnt[sum]++; // 更新出现次数

            pathSum_(cur->left, sum);
            pathSum_(cur->right, sum);

            // 后序, 回溯退回
            cnt[sum]--; // 回退出现次数
            // sum 按值传递, 自动回溯
        };

        pathSum_(root, 0);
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
// [10,5,-3,3,2,null,11,3,-2,null,1]\n8\n
// @lcpr case=end

// @lcpr case=start
// [5,4,8,11,null,13,4,7,2,null,null,5,1]\n22\n
// @lcpr case=end

 */

