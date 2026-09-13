/*
 * @lc app=leetcode.cn id=24 lang=cpp
 * @lcpr version=30404
 *
 * [24] 两两交换链表中的节点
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
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if (!head || !head->next)
            return head;

        ListNode *dummy = new ListNode(-1, head);
        ListNode *pre = dummy, *cur = head;

        while (cur && cur->next) {
            // 下一个开头
            ListNode *nxt = cur->next->next;
            // 交换
            pre->next = cur->next;
            cur->next->next = cur;
            cur->next = nxt;
            // 移动
            pre = cur;
            cur = nxt;
        }

        return dummy->next;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3,4]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

 */

