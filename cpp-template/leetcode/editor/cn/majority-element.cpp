/*
 * @lc app=leetcode.cn id=169 lang=cpp
 * @lcpr version=30404
 *
 * [169] 多数元素
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int major = nums[0], cnt = 1; // 多数元素和出现次数

        for (int val : nums) {
            if (major == val) {
                cnt++; // 血量增加
            } else {
                cnt--; // 血量减少
                if (cnt == 0) { // 擂主更换
                    major = val;
                    cnt = 1;
                }
            }
        }

        return major;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [3,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [2,2,1,1,1,2,2]\n
// @lcpr case=end

 */

