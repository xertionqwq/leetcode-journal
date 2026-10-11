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
        int res = 0;
        int sum = 0; // 单变量前缀和
        unordered_map<int, int> mp;
        mp[sum]++; // 0 占位

        for (int val : nums) {
            sum += val;
            // k = sum - presum
            // 我们要找 presum 出现的次数
            if (mp.count(sum - k))
                res += mp[sum - k];
            mp[sum]++; // 当前 sum 出现次数 +1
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

