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
class Heap {
public:
    Heap(int capacity) : capacity_(capacity), size_(0) {
        heap.resize(capacity);
    }

    int size() { return size_; }

    // 返回堆顶元素
    int top() { return heap[0]; }

    // 添加元素
    void push(int val) {
        heap[size_] = val; // 尾部添加
        size_++; // 调整水位
        swim(size_ - 1); // 上浮
    }

    // 弹出元素
    int pop() {
        int res = heap[0];
        heap[0] = heap[size_ - 1]; // 尾部替换
        size_--; // 调整水位
        sink(0); // 下沉
        return res;
    }

private:
    // 索引辅助函数
    // 记录的起始位置不同, 索引函数也会不同
    int parnent(int node) {
        return (node - 1) / 2;
    }

    int left(int node) {
        return node * 2 + 1;
    }

    int right(int node) {
        return node * 2 + 2;
    }

    // 上浮
    void swim(int node) {
        // 最大堆
        while (node > 0 && compare(node, parnent(node))) {
            swap(heap[node], heap[parnent(node)]); // 交换
            node = parnent(node); // 更改索引
        }
    }
    
    // 下沉
    void sink(int node) {
        // 最大堆
        while (true) {
            int maxNode = node; // 左右最大索引
            if (left(node) < size_ && compare(left(node), maxNode))
                maxNode = left(node); // 左边大
            if (right(node) < size_ && compare(right(node), maxNode))
                maxNode = right(node); // 右边大

            if (maxNode == node)
                return; // 无法下沉, 函数退出
            swap(heap[node], heap[maxNode]); // 否则交换下沉
            node = maxNode; // 更改索引
        }
    }

    // 定义比较器
    bool compare(int node1, int node2) {
        return cnt[heap[node1]] > cnt[heap[node2]];
    }

public:
    unordered_map<int, int> cnt;

private:
    vector<int> heap; // 数组模拟二叉堆
    int capacity_;    // 容量
    int size_;        // 大小
};
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        Heap heap(n); // 堆, 按频率排序
        for (int val : nums)
            heap.cnt[val]++; // 先计算频率表
        for (auto &pair : heap.cnt)
            heap.push(pair.first); // 根据频率建堆

        vector<int> res;
        for (int i = 0; i < k; i++)
            res.push_back(heap.pop());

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

