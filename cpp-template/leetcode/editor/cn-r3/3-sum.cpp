/*
 * @lc app=leetcode.cn id=15 lang=cpp
 * @lcpr version=30404
 *
 * [15] 三数之和
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<int> a = nums;
        sort(a.begin(), a.end()); // 先排序
        int n = a.size();
        vector<vector<int>> res;
        for (int i = 0; i < n; i++) {
            if (i > 0 && a[i] == a[i - 1]) continue; // 跳过重复的 i
            if (a[i] > 0) break;                     // 剪枝：最小都 > 0
            // twoSum
            int l = i + 1, r = n - 1;
            while (l < r) {
                int s = a[i] + a[l] + a[r];
                if (s == 0) {
                    res.push_back({a[i], a[l], a[r]}); // 记录结果
                    while (l < r && a[l] == a[l + 1]) l++;   // 跳过重复
                    while (l < r && a[r] == a[r - 1]) r--;
                    l++; r--;                                // ← 越过当前这一对
                } else if (s < 0) l++;                       // 和太小 → 增大
                else r--;                                    // 和太大 → 减小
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
// [-1,0,1,2,-1,-4]\n
// @lcpr case=end

// @lcpr case=start
// [0,1,1]\n
// @lcpr case=end

// @lcpr case=start
// [0,0,0]\n
// @lcpr case=end

 */

