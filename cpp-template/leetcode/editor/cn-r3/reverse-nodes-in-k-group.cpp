/*
 * @lc app=leetcode.cn id=25 lang=cpp
 * @lcpr version=30404
 *
 * [25] K 个一组翻转链表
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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *tail = head;
        for (int i = 0; i < k; i++) {
            if (!tail) // 不足 k 个, 直接返回
                return head;
            tail = tail->next;
        }
        // 先翻转当前部分
        ListNode *newHead = reverse(head, tail);
        // 得后面翻转好的部分并连接
        // 注意 head 因为翻转变为了尾
        head->next = reverseKGroup(tail, k);
        return newHead; // 返回新头
    }
    // 翻转链表, 使用区间写法
    ListNode *reverse(ListNode *start, ListNode *finish) {
        ListNode *pre = nullptr, *cur = start;
        while (cur != finish) {
            ListNode *nxt = cur->next;
            cur->next = pre; // 翻转
            // 指针移动
            pre = cur;
            cur = nxt;
        }
        return pre; // 返回翻转好的新头
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3,4,5]\n2\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,5]\n3\n
// @lcpr case=end

 */

