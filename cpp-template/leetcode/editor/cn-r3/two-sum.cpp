/*
 * @lc app=leetcode.cn id=1 lang=cpp
 * @lcpr version=30404
 *
 * [1] 两数之和
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp; // 值->下标映射

        for (int i = 0; i < (int)nums.size(); i++) {
            if (!mp.count(target - nums[i])) // 没有出现过
                mp[nums[i]] = i; // 记录映射
            else
                return {mp[target-nums[i]], i}; // 返回下标结果
        }

        return {0, 0}; // 正常不会走到这里
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [2,7,11,15]\n9\n
// @lcpr case=end

// @lcpr case=start
// [3,2,4]\n6\n
// @lcpr case=end

// @lcpr case=start
// [3,3]\n6\n
// @lcpr case=end

 */

