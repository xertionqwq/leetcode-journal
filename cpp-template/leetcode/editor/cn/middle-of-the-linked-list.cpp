/*
 * @lc app=leetcode.cn id=876 lang=cpp
 * @lcpr version=30400
 *
 * [876] 链表的中间结点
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
    ListNode *middleNode(ListNode *head)
    {
        // 空结点或只有一个结点，直接返回
        if (head == nullptr || head->next == nullptr)
        {
            return head;
        }

        // 快慢指针，快指针每次走两步，慢指针每次走一步
        ListNode *slow = head, *fast = head;
        // 当快指针到达链表末尾时，慢指针正好在链表的中间位置
        while (fast != nullptr && fast->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;// 返回慢指针所在的结点，即链表的中间结点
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
// [1,2,3,4,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,5,6]\n
// @lcpr case=end

 */
