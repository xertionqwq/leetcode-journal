/*
 * @lc app=leetcode.cn id=26 lang=cpp
 * @lcpr version=30400
 *
 * [26] 删除有序数组中的重复项
 */

#include <iostream>
#include <vector>
#include <string>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution
{
public:
    int removeDuplicates(vector<int> &nums)
    {
        if (nums.empty())
            return 0;
        // 初始化快慢指针
        int slow = 0, fast = 0;
        int size = nums.size();

        while (fast != size)
        {
            if (nums[slow] != nums[fast])
            {
                slow++;
                nums[slow] = nums[fast];
            } // 先移动, 再赋值
            fast++; // 快指针找不同
        }

        return slow + 1; // 返回新数组长度
    }
};
// @lc code=end

int main()
{
    Solution solution;
    // your test code here
}

/*
// @lcpr case=start
// [1,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [0,0,1,1,1,2,2,3,3,4]\n
// @lcpr case=end

 */
