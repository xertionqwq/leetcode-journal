/*
 * @lc app=leetcode.cn id=142 lang=cpp
 * @lcpr version=30400
 *
 * [142] 环形链表 II
 */

#include <iostream>
#include <vector>
#include <string>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution
{
public:
    ListNode *detectCycle(ListNode *head)
    {
        if (head == nullptr || head->next == nullptr)
        {
            return nullptr;
        }

        // 快慢指针初始化指向 head
        ListNode *slow = head, *fast = head;
        bool find = false; // 设置旗帜变量，用于检测是否有环
        // 快指针走到末尾时停止
        while (fast != nullptr && fast->next != nullptr)
        {
            // 慢指针走一步，快指针走两步
            slow = slow->next;
            fast = fast->next->next;
            // 快慢指针相遇，说明含有环
            if (slow == fast)
            {
                find = true;
                break;
            }
        }

        // 不包含环
        if (!find)
        {
            return nullptr;
        }
        else
        {
            // 包含环
            ListNode *p = head;
            while (p != slow)
            {
                p = p->next;
                slow = slow->next;
            }
            return slow;
        }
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
// [3,2,0,-4]\n1\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n0\n
// @lcpr case=end

// @lcpr case=start
// [1]\n-1\n
// @lcpr case=end

 */
