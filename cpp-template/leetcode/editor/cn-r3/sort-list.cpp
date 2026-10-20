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
        // 找到中点并断开原连接
        auto findMid = [](ListNode *head) -> ListNode * {
            ListNode *pre = nullptr, *slow = head, *fast = head;

            while (fast && fast->next) {
                pre = slow;
                slow = slow->next;
                fast = fast->next->next;
            }
            pre->next = nullptr; // 断开连接

            return slow;
        };

        auto mergeTwoList = [](ListNode *a, ListNode *b) -> ListNode * {
            if (!a || !b)
                return a ? a : b;

            ListNode *dummy = new ListNode(INT_MIN), *p = dummy;
            ListNode *p1 = a, *p2 = b;

            while (p1 && p2) {
                // 升序合并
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

            return dummy->next;
        };

        // 排序链表
        function<ListNode *(ListNode *)> sortRange;
        sortRange = [&](ListNode *cur) -> ListNode * {
            // base case
            if (!cur || !cur->next)
                return cur;
            ListNode *mid = findMid(cur);
            // 得到已排序的左右链表
            cur = sortRange(cur);
            mid = sortRange(mid);
            // 合并有序链表并返回
            return mergeTwoList(cur, mid);
        };

        return sortRange(head);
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

