/*
 * @lc app=leetcode.cn id=15 lang=cpp
 * @lcpr version=30404
 *
 * [15] 三数之和
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>> res; // 结果

        // 两数之和, 返回两元组
        auto twoSum = [&](int start, int target) {
            vector<vector<int>> two;
            int end = nums.size() - 1;

            while (start < end) {
                int left = nums[start], right = nums[end];
                int sum = nums[start] + nums[end];
                if (target == sum) {
                    two.push_back({nums[start], nums[end]});
                    while (start < end && left == nums[start])
                        start++;
                    while (start < end && right == nums[end])
                        end--;
                } else if (sum < target) { // 小了, 往右找更大的
                    while (start < end && left == nums[start])
                        start++;
                } else { // 大了, 往左找更小的
                    while (start < end && right == nums[end])
                        end--;
                }
            }

            return two;
        };

        for (int i = 0; i < n - 2; i++) {
            if (nums[i] > 0) // 后面全为正, 不可能和为 0
                break;
            int target = -nums[i];
            auto twos = twoSum(i + 1, target);
            if (twos.empty()) continue;
            for (auto &two : twos) {
                res.push_back({nums[i], two[0], two[1]}); // 纳入结果
            }

            while (i < n - 3 && nums[i] == nums[i + 1]) // 跳过第一个重复元素
                i++;
        }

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
// [-1,0,1,2,-1,-4]\n
// @lcpr case=end

// @lcpr case=start
// [0,1,1]\n
// @lcpr case=end

// @lcpr case=start
// [0,0,0]\n
// @lcpr case=end

 */

