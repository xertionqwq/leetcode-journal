/*
 * @lc app=leetcode.cn id=141 lang=cpp
 * @lcpr version=30404
 *
 * [141] 环形链表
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
    bool hasCycle(ListNode *head) {
        if (!head || !head->next)
            return false;

        // 快慢指针
        ListNode *slow = head, *fast = head;

        while (fast && fast->next) {
            slow = slow->next; // 移动一步 
            fast = fast->next->next; //  移动两步

            if (slow == fast)
                return true;
        }

        return false;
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

