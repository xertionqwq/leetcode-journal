/*
 * @lc app=leetcode.cn id=234 lang=cpp
 * @lcpr version=30404
 *
 * [234] 回文链表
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
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next)
            return true;

        // 寻找链表中点
        ListNode *left = head, *right = head;
        while (right && right->next) {
            left = left->next;
            right = right->next->next;
        }

        // 翻转链表
        auto reverse = [](ListNode *head)
        {
            ListNode *pre = nullptr, *cur = head;
            while (cur) {
                ListNode *nxt = cur->next;
                cur->next = pre; // 翻转
                // 移动指针
                pre = cur;
                cur = nxt;
            }
            return pre; // 返回新头节点
        };

        right = reverse(left); // 注意, 翻转后半部分
        left = head;
        // 模拟双指针对撞
        while (right) {
            if (left->val != right->val)
                return false;
            left = left->next;
            right = right->next;
        }

        return true;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,2,1]\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n
// @lcpr case=end

 */

