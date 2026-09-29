/*
 * @lc app=leetcode.cn id=39 lang=cpp
 * @lcpr version=30404
 *
 * [39] 组合总和
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        // 先排序, 方便递归终止
        sort(candidates.begin(), candidates.end());
        int n = candidates.size();

        vector<vector<int>> res;
        vector<int> track; // 路径
        int sum = 0;    // 路径和
        function<void(int)> backtrack; // 回溯函数

        backtrack = [&](int idx) { // idx 控制防止重头开始
            // 递归终止条件
            if (sum > target)
                return;
            // 看结果是否符合
            if (sum == target) {
                res.emplace_back(track);
                return;
            }

            for (int i = idx; i < n; i++) {
                if (sum + candidates[i] > target) break; // 排序后后面的更大, 一并剪掉
                track.push_back(candidates[i]); // 选
                sum += candidates[i];
                // 元素无重复可复选
                // 所以这里参数传 i 而非 i + 1
                backtrack(i);
                sum -= candidates[i];
                track.pop_back(); // 撤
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
// [2,3,6,7]\n7\n
// @lcpr case=end

// @lcpr case=start
// [2,3,5]\n8\n
// @lcpr case=end

// @lcpr case=start
// [2]\n1\n
// @lcpr case=end

 */

