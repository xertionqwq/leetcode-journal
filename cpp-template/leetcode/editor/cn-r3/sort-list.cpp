/*
 * @lc app=leetcode.cn id=148 lang=cpp
 * @lcpr version=30404
 *
 * [148] 排序链表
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
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        // base case
        if (!head || !head->next)
            return head;

        ListNode *mid = findMid(head); // 一分为二
        // 分别得排好序的两部分
        head = sortList(head);
        mid = sortList(mid);
        // 合并有序部分并返回
        return merge(head, mid);
    }

    // 合并两条升序链表
    ListNode *merge(ListNode *a, ListNode *b) {
        ListNode head(INT_MIN), *p = &head;
        ListNode *p1 = a, *p2 = b;

        while (p1 && p2) {
            if (p1->val < p2->val) {
                p->next = p1;
                p1 = p1->next;
            } else {
                p->next = p2;
                p2 = p2->next;
            }
            p = p->next;
        }
        p->next = p1 ? p1 : p2; // 连接剩余部分

        return head.next;
    }

    // 断开连接, 并且返回中点
    ListNode *findMid(ListNode *cur) {
        ListNode *pre = nullptr, *slow = cur, *fast = cur;
        while (fast && fast->next) {
            pre = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        pre->next = nullptr; // 断开连接
        return slow; // 返回中点
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [4,2,1,3]\n
// @lcpr case=end

// @lcpr case=start
// [-1,5,3,4,0]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

