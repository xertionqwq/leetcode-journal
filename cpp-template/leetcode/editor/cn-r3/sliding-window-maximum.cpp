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
    deque<int> dq; // 双端队列

public:
    void push(int val) {
        while (!dq.empty() && dq.back() < val) {
            // 将旧且小的元素踢出
            dq.pop_back();
        }
        dq.push_back(val);
    }

    void pop(int val) {
        if (val == dq.front()) // 仅为最大时踢出
            dq.pop_front();
    }

    int top() {
        return dq.front();
    }
};

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        if (n <= k) { // 不足 k 个, 仅找出一个最大值即可
            int maxv = INT_MIN;
            for (int val : nums)
                maxv = max(maxv, val);
            return {maxv};
        }

        MonotonicQueue window; // 单调队列
        int size = 0; // 单调队列元素个数
        vector<int> res;
        int l = 0, r = 0;

        while (r < n) {
            window.push(nums[r++]); // 扩
            size++;

            if (size == k) {
                // 先记录结果
                res.push_back(window.top());
                window.pop(nums[l++]); // 再剔除元素
                size--;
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

