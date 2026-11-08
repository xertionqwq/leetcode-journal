/*
 * @lc app=leetcode.cn id=560 lang=cpp
 * @lcpr version=30404
 *
 * [560] 和为 K 的子数组
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0; // 前缀和
        int res = 0; // 结果
        unordered_map<int, int> mp;
        mp[0] = 1; // 初始化

        for (int val : nums) {
            sum += val;
            // k = sum - pre, 查看 pre 是否存在
            auto it = mp.find(sum - k);
            if (it != mp.end())
                res += it->second; // 有则计算结果
            mp[sum]++; // 后加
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
// [1,1,1]\n2\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n3\n
// @lcpr case=end

 */

