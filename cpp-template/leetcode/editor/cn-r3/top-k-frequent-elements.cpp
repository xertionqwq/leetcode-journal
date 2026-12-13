/*
 * @lc app=leetcode.cn id=347 lang=cpp
 * @lcpr version=30404
 *
 * [347] 前 K 个高频元素
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
// 最大堆, 按频率排序
class Heap {
public:
    void push(int val) {
        heap.push_back(val);
        swin(heap.size() - 1);
    }

    int pop() {
        int res = heap[0];
        heap[0] = heap[heap.size() - 1];
        heap.pop_back();
        sink(0);
        return res;
    }

    int top() {
        return heap[0];
    }

    unordered_map<int, int> cnt;

private:
    // 索引
    int parent(int node) { return (node - 1) / 2; }
    int left(int node) { return node * 2 + 1; }
    int right(int node) { return node * 2 + 2; }

    // 节点变动
    void swin(int node) {
        while (node > 0 && cnt[heap[parent(node)]] < cnt[heap[node]]) {
            swap(heap[parent(node)], heap[node]);
            node = parent(node);
        }
    }
    void sink(int node) {
        while(true) {
            int nxt = node;
            if (left(node) < (int)heap.size() && cnt[heap[nxt]] < cnt[heap[left(node)]])
                nxt = left(node);
            if (right(node) < (int)heap.size() && cnt[heap[nxt]] < cnt[heap[right(node)]])
                nxt = right(node);
            if (nxt == node)
                break;
            swap(heap[nxt], heap[node]);
            node = nxt;
        }
    }

private:
    vector<int> heap; // 堆底层数组
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unique_ptr<Heap> heap = make_unique<Heap>();

        for (int val : nums) // 统计频率
            heap->cnt[val]++;
        for (auto &p : heap->cnt) // 入堆, 按频率由大到小排序
            heap->push(p.first);

        vector<int> res;
        for (int i = 0; i < k; i++) // 得结果
            res.push_back(heap->pop());

        return res;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,1,1,2,2,3]\n2\n
// @lcpr case=end

// @lcpr case=start
// [1]\n1\n
// @lcpr case=end

// @lcpr case=start
// [1,2,1,2,1,2,3,1,3,2]\n2\n
// @lcpr case=end

 */

