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

        // 使用原数组作为缓存
        for (int i = 0; i < n; i++) {
            // 将值归位到对应的下标
            // 值没有归位或者无相同值时循环
            while (nums[i] > 0 && nums[i] <= n && 
                nums[i] != i + 1 && nums[i] != nums[nums[i] - 1]) {
                // 将值归位
                int temp = nums[i];
                nums[i] = nums[temp - 1];
                nums[temp - 1] = temp;
            }
        }

        // 寻找第一个缺失的正数
        int res = n + 1; // 假设全部对应
        for (int i = 0; i < n; i++) {
            // 下标和值无法对应即为结果
            // 注意不要用 nums[i] - 1, 测试集有溢出
            if (nums[i] != i + 1) {
                res = i + 1;
                break;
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
// [1,2,0]\n
// @lcpr case=end

// @lcpr case=start
// [3,4,-1,1]\n
// @lcpr case=end

// @lcpr case=start
// [7,8,9,11,12]\n
// @lcpr case=end

 */

