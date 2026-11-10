/*
 * @lc app=leetcode.cn id=41 lang=cpp
 * @lcpr version=30404
 *
 * [41] 缺失的第一个正数
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();

        // 使用原数组哈希, 将 值<->下标 进行映射
        // 例如 值1<->下标0, 这样第一个不对应的就是第一个缺失的正数
        for (int i = 0; i < n; i++) {
            // 将该值归位对应的下标, 首先进行值的边界检查, 再范围内才能归位
            // 其次检查重复, 防止重复归位例如 值1<->下标i, 而 下标0<->值1 已经对应, 进而无限循环
            while (nums[i] > 0 && nums[i] <= n && nums[i] != nums[nums[i] - 1]) {
                swap(nums[i], nums[nums[i] - 1]);
            }
            // 每个值最多遍历两次
        }

        int res = n + 1; // 假设所有值都归位了
        for (int i = 0; i < n; i++)
            if (nums[i] != i + 1) { // 没归位, 即为第一个缺失的正数
                res = i + 1;
                break;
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
// [1,2,0]\n
// @lcpr case=end

// @lcpr case=start
// [3,4,-1,1]\n
// @lcpr case=end

// @lcpr case=start
// [7,8,9,11,12]\n
// @lcpr case=end

 */

