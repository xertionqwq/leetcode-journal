/*
 * @lc app=leetcode.cn id=142 lang=cpp
 * @lcpr version=30404
 *
 * [142] 环形链表 II
 */

#include <bits/stdc++.h>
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
        if (!head)
            return nullptr;
        // 快慢指针
        ListNode *slow = head, *fast = head;
        bool find = false;
        while (fast && fast->next) {
            // 一个走一步, 一个走两步
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                find = true;
                break;
            }
        }

        if (!find) // 没有环
            return nullptr;

        slow = head;
        while (slow != fast) {
            // 只走一步, 找环开头
            slow = slow->next;
            fast = fast->next;
        }

        return slow;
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

