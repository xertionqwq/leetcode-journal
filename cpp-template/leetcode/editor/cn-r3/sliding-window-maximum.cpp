/*
 * @lc app=leetcode.cn id=239 lang=cpp
 * @lcpr version=30404
 *
 * [239] 滑动窗口最大值
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class MonotonicQueue {
    deque<int> dp;

public:
    void push(int n) {
        // 尾部对比, 象征后来并且并大的
        while (!dp.empty() && dp.back() < n)
            dp.pop_back();
        dp.push_back(n);
    }

    int max() {
        return dp.front();
    }

    void pop(int n) {
        if (max() == n) // 老东西让出位置
            dp.pop_front();
    }
};

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        if (n <= k) { // 数量不足滑动窗口
            int maxVal = INT_MIN;
            for (int val : nums)
                maxVal = max(maxVal, val);
            return {maxVal};
        }

        int l = 0, r = 0;
        vector<int> res;
        MonotonicQueue mq; // 单调队列
        while (r < n) {
            mq.push(nums[r++]); // 扩
            while (r - l == k) {
                // 记录窗口内最大值
                res.push_back(mq.max());
                mq.pop(nums[l++]); // 缩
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
// [1,3,-1,-3,5,3,6,7]\n3\n
// @lcpr case=end

// @lcpr case=start
// [1]\n1\n
// @lcpr case=end

 */

