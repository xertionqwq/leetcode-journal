/*
 * @lc app=leetcode.cn id=78 lang=cpp
 * @lcpr version=30404
 *
 * [78] 子集
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> res; // 结果
        vector<int> track; // 路径

        function<void(int)> traverse;
        traverse = [&](int idx) {
            // 记录结果
            res.push_back(track);
            for (int i = idx; i < n; i++) {
                track.push_back(nums[i]); // 选
                traverse(i + 1);
                track.pop_back(); // 撤
            }
        };

        traverse(0);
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
// [1,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [0]\n
// @lcpr case=end

 */

