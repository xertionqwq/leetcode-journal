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
    deque<int> dq;

public:
    void push(int n) { 
        // 将所有小于 n 的元素删除
        while (!dq.empty() && dq.back() < n)
            dq.pop_back();
        // 最后添加此元素
        dq.push_back(n);
    }
    int max() { return dq.front(); }
    void pop(int n) {
        if (n == dq.front())
            dq.pop_front();
    }
};

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> res;
        MonotonicQueue window; // 单调队列
        int l = 0, r = 0;

        while (r < (int)nums.size()) {
            window.push(nums[r]);
            r++; // 扩

            if (r - l >= k) { // 由于是定长, 使用 if 即可
                // 更新结果
                res.push_back(window.max());

                window.pop(nums[l]);
                l++; // 缩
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

