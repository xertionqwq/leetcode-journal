/*
 * @lc app=leetcode.cn id=142 lang=cpp
 * @lcpr version=30404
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
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if (!head || !head->next)
            return nullptr;

        // 快慢指针
        ListNode *fast = head, *slow = head;
        bool hasCycle = false;
        while (fast && fast->next) {
            slow = slow->next; // 一步
            fast = fast->next->next; // 两步
            // 合法且有环
            if (fast && slow && slow == fast) {
                hasCycle = true;
                break;
            }
        }

        if (!hasCycle)
            return nullptr;

        // 找环开头
        ListNode *p = head;
        while (p != fast) {
            p = p->next;
            fast = fast->next;
        }

        return p;
    }
};
// @lc code=end

int main() {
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

