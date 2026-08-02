/*
 * @lc app=leetcode.cn id=86 lang=cpp
 * @lcpr version=30400
 *
 * [86] 分隔链表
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
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution
{
public:
    ListNode *partition(ListNode *head, int x)
    {
        // 创建两条新链表
        ListNode *dh1 = new ListNode(-1);
        ListNode *dh2 = new ListNode(-1);

        // cur为原链表指针移动
        ListNode *p1 = dh1, *p2 = dh2, *cur = head;

        while (cur != nullptr)
        {
            // 小于x放在前面
            if (cur->val < x)
            {
                p1->next = cur;
                p1 = p1->next;
                // p1->next = nullptr;// 断开原链接
            }
            else
            { // 大于等于x放在后面
                p2->next = cur;
                p2 = p2->next;
                // p2->next = nullptr;
            }
            ListNode *temp = cur;
            cur = cur->next; // cur移动
            temp->next = nullptr;
        }
        p1->next = dh2->next; // 两新链表相连接

        return dh1->next; // 返回结果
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
// [1,4,3,2,5,2]\n3\n
// @lcpr case=end

// @lcpr case=start
// [2,1]\n2\n
// @lcpr case=end

 */
