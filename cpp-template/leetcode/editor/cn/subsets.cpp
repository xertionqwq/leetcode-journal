/*
 * @lc app=leetcode.cn id=78 lang=cpp
 * @lcpr version=30404
 *
 * [78] 子集
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> res;
        vector<int> path;

        function<void(int)> backtrack;
        backtrack = [&](int idx) {
            // base case
            res.emplace_back(path);
            // idx 控制不走回头路
            for (int i = idx; i < n; i++) {
                // 选
                path.push_back(nums[i]);
                backtrack(i + 1);
                // 回溯, 撤
                path.pop_back();
            }
        };

        backtrack(0);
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
// [0]\n
// @lcpr case=end

 */

