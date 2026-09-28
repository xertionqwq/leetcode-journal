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
        while (node > 0 && heap[node] > heap[parnent(node)]) {
            swap(heap[node], heap[parnent(node)]); // 交换
            node = parnent(node); // 更改索引
        }
    }
    
    // 下沉
    void sink(int node) {
        // 最大堆
        while (true) {
            int maxNode = node; // 左右最大索引
            if (left(node) < size_ && heap[left(node)] > heap[maxNode])
                maxNode = left(node); // 左边大
            if (right(node) < size_ && heap[right(node)] > heap[maxNode])
                maxNode = right(node); // 右边大

            if (maxNode == node)
                return; // 无法下沉, 函数退出
            swap(heap[node], heap[maxNode]); // 否则交换下沉
            node = maxNode; // 更改索引
        }
    }

private:
    vector<int> heap; // 数组模拟二叉堆
    int capacity_;    // 容量
    int size_;        // 大小
};

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        Heap heap(n); // 大堆
        for (int val : nums)
            heap.push(val);

        int res = INT_MAX; // 第 k 大的元素
        for (int i = 0; i < k; i++) 
            res = heap.pop();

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
// [3,2,1,5,6,4]\n2\n
// @lcpr case=end

// @lcpr case=start
// [3,2,3,1,2,4,5,5,6]\n4\n
// @lcpr case=end

 */

