/*
 * @lc app=leetcode.cn id=41 lang=cpp
 * @lcpr version=30404
 *
 * [41] 缺失的第一个正数
 */

#include <bits/stdc++.h>

#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size(); // 使用原数组做哈希映射

        for (int i = 0; i < n; i++) {
            while (nums[i] != i + 1) {
                // 排除区间外和重复的数
                if (nums[i] < 1 || nums[i] > n || nums[i] == nums[nums[i] - 1])
                    break;

                int idx = nums[i] - 1; // 记录下标
                // 交换
                nums[i] = nums[idx];
                nums[idx] = idx + 1;
            }
        }

        for (int i = 0; i < n; i++) {
            // 范围内的正数全部归位, 寻找缺失的最小正数
            if (nums[i] != i + 1)
                return i + 1;
        }

        return n + 1; // 兜底
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,0]\n
// @lcpr case=end

// @lcpr case=start
// [3,4,-1,1]\n
// @lcpr case=end

// @lcpr case=start
// [7,8,9,11,12]\n
// @lcpr case=end

 */

