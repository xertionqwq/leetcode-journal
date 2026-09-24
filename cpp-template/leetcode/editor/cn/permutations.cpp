/*
 * @lc app=leetcode.cn id=46 lang=cpp
 * @lcpr version=30404
 *
 * [46] 全排列
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<int> path; // 路径
        vector<char> used(n, 0); // 该数字是否使用
        vector<vector<int>> res; // 结果
        function<void()> backtrack;

        backtrack = [&]() {
            // base case
            if ((int)path.size() == n) {
                res.emplace_back(path);
                return;
            }

            for (int i = 0; i < n; i++) {
                if (used[i]) // 跳过已用数字
                    continue;
                // 选
                path.push_back(nums[i]);
                used[i] = 1;
                backtrack(); // 进入下一步
                // 回溯, 撤
                used[i] = 0;
                path.pop_back();
            }
        };

        backtrack();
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
// [1,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [0,1]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

 */

