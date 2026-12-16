/*
 * @lc app=leetcode.cn id=24 lang=cpp
 * @lcpr version=30404
 *
 * [24] 两两交换链表中的节点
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
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next)
            return head;

        function<ListNode *(ListNode *, ListNode *)> swapTwo;
        swapTwo = [&](ListNode *cur, ListNode *mid) -> ListNode * {
            // base case
            if (!mid)
                return cur;
            ListNode *nxt = mid->next;
            if (!nxt) { // 空, 仅返回 nullptr
                nxt = swapTwo(nullptr, nullptr);
            } else { // 非空
                nxt = swapTwo(nxt, nxt->next);
            }
            // 后序位置交换
            mid->next = cur;
            cur->next = nxt;
            return mid; // 返回新头
        };

        return swapTwo(head, head->next);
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

