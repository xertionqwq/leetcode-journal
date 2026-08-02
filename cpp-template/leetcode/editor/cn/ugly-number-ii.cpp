/*
 * @lc app=leetcode.cn id=264 lang=cpp
 * @lcpr version=30400
 *
 * [264] 丑数 II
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
    int nthUglyNumber(int n)
    {
        if (n == 1)
            return 1;

        int p3 = 1, p2 = 1, p5 = 1;       // 三个链表的指针
        int val3 = 1, val2 = 1, val5 = 1; // 三个结点的值

        int p = 1;            // 总链表的指针
        vector<int> v(n + 1); // 合并后的链表

        while (p <= n)
        {
            int min_val = min(val3, val2, val5); // 取三个结点的最小值
            v[p] = min_val;
            p++;

            if (min_val == val2)
            {
                val2 = v[p2] * 2; // 更新2链表的值
                p2++;             // 移动2链表的指针
            } // 后续同理
            if (min_val == val3)
            {
                val3 = v[p3] * 3;
                p3++;
            }
            if (min_val == val5)
            {
                val5 = v[p5] * 5;
                p5++;
            }
        }

        return v[p-1]; // 返回第n个丑数
    }

    int min(int a, int b, int c)
    {
        int temp = a < b ? a : b;
        return temp < c ? temp : c;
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
// 10\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */
