/*
 * @lc app=leetcode.cn id=128 lang=cpp
 * @lcpr version=30404
 *
 * [128] 最长连续序列
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // 哈希集合统计
        unordered_set<int> st(nums.begin(), nums.end());
        int res = 0;

        for (int val : st) { // 遍历集合
            if (st.count(val - 1)) // 找序列开头
                continue;

            // 找到开头, 统计结果
            int curVal = val;
            int curLen = 0;

            while (st.count(curVal)) { // 沿着序列递增
                ++curVal;
                ++curLen;
            }
            res = max(res, curLen); // 更新结果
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
// [100,4,200,1,3,2]\n
// @lcpr case=end

// @lcpr case=start
// [0,3,7,2,5,8,4,6,0,1]\n
// @lcpr case=end

// @lcpr case=start
// [1,0,1,2]\n
// @lcpr case=end

 */

