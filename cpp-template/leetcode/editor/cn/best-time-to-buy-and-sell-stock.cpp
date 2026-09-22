/*
 * @lc app=leetcode.cn id=121 lang=cpp
 * @lcpr version=30404
 *
 * [121] 买卖股票的最佳时机
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // 能获取的最大利润 && 买入的最低价格
        int profit = 0, cost = 1e5;
        for (int price : prices) {
            cost = min(cost, price); // 更新最低价格
            profit = max(profit, price - cost); // 更新最高利润
        }
        return profit;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [7,1,5,3,6,4]\n
// @lcpr case=end

// @lcpr case=start
// [7,6,4,3,1]\n
// @lcpr case=end

 */

