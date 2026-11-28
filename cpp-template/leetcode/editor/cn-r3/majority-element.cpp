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
        // 定义初始擂主以及血条
        int res = nums[0], life = 1;

        for (int val : nums) {
            if (res == val) {
                life++;
            } else {
                life--;
                if (life == 0) { // 血条归零, 擂主更替
                    res = val;
                    life = 1;
                }
            }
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
// [3,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [2,2,1,1,1,2,2]\n
// @lcpr case=end

 */

