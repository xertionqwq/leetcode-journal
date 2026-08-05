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
        sort(nums.begin(), nums.end()); // 先排序
        vector<vector<int>> res; // 记录三元组
        int n = nums.size();

        for (int i = 0; i < n - 2; i++) {
            if (nums[i] > 0) break;
            int target = -nums[i]; // 和为 0
            // 两数之和
            auto twosum = [&]() {
                vector<vector<int>> two;
                int l = i + 1, r = n - 1;
                while (l < r) {
                    int sum = nums[l] + nums[r];
                    int leftv = nums[l], rightv = nums[r];
                    if (sum == target) {
                        two.emplace_back(vector<int>{nums[l], nums[r]});
                        while (l < r && nums[l] == leftv)
                            l++;
                        while (l < r && rightv == nums[r])
                            r--;
                    } else if (sum < target) {
                        while (l < r && nums[l] == leftv)
                            l++;
                    } else {
                        while (l < r && rightv == nums[r])
                            r--;
                    }
                }
                return two;
            };

            auto tuples = twosum(); // 返回和为 target 的二元组
            for (auto &tuple : tuples) {
                tuple.push_back(nums[i]); // 添加第三个元素
                res.emplace_back(tuple); // 记录三元组
            }

            while (i < n - 3 && nums[i] == nums[i + 1])
                i++; // 跳过首个元素重复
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

