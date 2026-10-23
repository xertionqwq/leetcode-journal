/*
 * @lc app=leetcode.cn id=295 lang=cpp
 * @lcpr version=30404
 *
 * [295] 数据流的中位数
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;



// @lc code=start
#include <functional>
#include <memory>

class Heap{
public:
    // a > b 时为最大堆, 否则为最小堆
    using compareFun = std::function<bool(int, int)>;

    Heap(compareFun compareFunction) : compare(compareFunction) {}

    int top() { return heap[0]; }

    void push(int val) {
        heap.push_back(val);
        swim(heap.size() - 1); // 上浮
    }

    int pop() {
        int res = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        sink(0); // 下沉
        return res;
    }

    int getSize() { return heap.size(); }

private:

    // 索引
    int parent(int node) {
        return (node - 1) / 2;
    }
    int left(int node) {
        return node * 2 + 1;
    }
    int right(int node) {
        return node * 2 + 2;
    }

    // 下沉
    void sink(int node) {
        int size = heap.size();
        while (true) {
            int swapNode = node;
            if (left(node) < size && compare(heap[left(node)], heap[swapNode]))
                swapNode = left(node);
            if (right(node) < size && compare(heap[right(node)], heap[swapNode]))
                swapNode = right(node);
            if (swapNode == node)
                return;
            swap(heap[node], heap[swapNode]); // 交换值
            node = swapNode; // 改变索引
        }
    }

    // 上浮
    void swim(int node) {
        while (node > 0 && compare(heap[node], heap[parent(node)])) {
            swap(heap[node], heap[parent(node)]); // 交换值
            node = parent(node); // 改变索引
        }
    }

private:
    vector<int> heap; // 堆底层数组
    compareFun compare; // 自定义比较函数
};

class MedianFinder {
public:
    MedianFinder() {
        maxheap = std::make_unique<Heap>([](int a, int b)
                                         { return a > b; });
        minheap = std::make_unique<Heap>([](int a, int b)
                                         { return a < b; });
    }
    
    void addNum(int num) {
        if (maxheap->getSize() == minheap->getSize()) { // 数量一致
            // 先放右侧小堆, 将最小淘汰到大堆, 保持大堆多一
            minheap->push(num);
            maxheap->push(minheap->pop());
        } else { // 大堆多一
            // 先放大堆, 将最大升级到小堆, 结束后数量一致
            maxheap->push(num);
            minheap->push(maxheap->pop());
        }
    }
    
    double findMedian() {
        int total = maxheap->getSize() + minheap->getSize();
        if (total % 2) // 奇数
            return maxheap->top(); // maxheap 多一
        return (maxheap->top() + minheap->top()) / 2.0; // 偶数
    }

private:
    using HeapPtr = std::unique_ptr<Heap>;
    HeapPtr maxheap;
    HeapPtr minheap;
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
// @lc code=end

// int main() {
//     Solution solution;
//     // your test code here
// }



/*
// @lcpr case=start
// ["MedianFinder","addNum","addNum","findMedian","addNum","findMedian"]\n[[],[1],[2],[],[3],[]]\n
// @lcpr case=end

 */

