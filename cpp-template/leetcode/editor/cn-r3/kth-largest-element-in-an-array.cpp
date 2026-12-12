/*
 * @lc app=leetcode.cn id=215 lang=cpp
 * @lcpr version=30404
 *
 * [215] 数组中的第K个最大元素
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start

// 最小堆
class Heap {
public:
    Heap(int k) : cap(k), sz(0) {
        heap.reserve(cap);
    }

    void push(int val) {
        if (sz == cap) { // 容量满了, 将顶部踢出
            pop();
        }
        heap[sz] = val; // 末尾添加
        sz++; // 水位上升
        swin(sz - 1);
    }

    int pop() {
        int res = top();
        heap[0] = low(); // 覆盖顶部
        sz--; // 水位下降
        sink(0);
        return res;
    }

    int top() {
        return heap[0];
    }

    int low() {
        return heap[sz - 1];
    }

    int size() {
        return sz;
    }

private:
    // 节点索引函数
    int parent(int node) {
        return (node - 1) / 2;
    }

    int left(int node) {
        return node * 2 + 1;
    }

    int right(int node) {
        return node * 2 + 2;
    }

    // 上浮
    void swin(int node) {
        while (node > 0 && heap[node] < heap[parent(node)]) {
            swap(heap[node], heap[parent(node)]); // 交换值
            node = parent(node); // 索引更新
        }
    }

    // 下沉
    void sink(int node) {
        while (true) {
            int swap = node;
            if (left(node) < sz && heap[swap] > heap[left(node)])
                swap = left(node);
            if (right(node) < sz && heap[swap] > heap[right(node)])
                swap = right(node);
            if (node == swap)
                break;
            std::swap(heap[node], heap[swap]); // 交换值
            node = swap; // 更新索引
        }
    }

private:
    vector<int> heap; // 堆底层数组
    int cap; // 容量恒等
    int sz; // 当前数组长度
};

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        Heap heap(k); // 最小堆

        for (int val : nums)
            // 注意何时才能入堆
            if (heap.size() < k || heap.top() < val)
                heap.push(val);
        // 最小堆的顶部即为第 K 个大的元素
        return heap.top(); 
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [3,2,1,5,6,4]\n2\n
// @lcpr case=end

// @lcpr case=start
// [3,2,3,1,2,4,5,5,6]\n4\n
// @lcpr case=end

 */

