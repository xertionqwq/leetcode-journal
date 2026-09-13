/*
 * @lc app=leetcode.cn id=25 lang=cpp
 * @lcpr version=30404
 *
 * [25] K 个一组翻转链表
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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *tail = head;
        for (int i = 0; i < k; i++) {
            if (!tail)
                return head; // 不足 k 个, 直接返回
            tail = tail->next;
        }

        ListNode *newHead = reverse(head, tail); // 当前一组翻转
        head->next = reverseKGroup(tail, k); // head 变为尾, 接下一组

        return newHead; // 返回新头节点
    }

    ListNode *reverse(ListNode *start, ListNode *last) {
        // 翻转 [start, last)
        ListNode *pre = nullptr, *cur = start;
        while (cur != last) {
            ListNode *nxt = cur->next;
            cur->next = pre; // 翻转
            // 移动指针
            pre = cur;
            cur = nxt;
        }

        return pre;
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

