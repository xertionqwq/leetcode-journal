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
class Heap {
public:
    Heap(bool isMaxHeap) : isMaxHeap_(isMaxHeap) {
    }

    int size() { return heap.size(); }

    bool empty() { return heap.size() == 0; }

    // 返回堆顶元素
    int top() { return empty() ? INT_MAX : heap[0]; }

    // 添加元素
    void push(int val) {
        heap.push_back(val); // 尾部添加
        swim(heap.size() - 1); // 上浮
    }

    // 弹出元素
    int pop() {
        int res = heap[0];
        heap[0] = heap.back(); // 尾部替换
        heap.pop_back();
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
        int size_ = heap.size();
        while (true) {
            int maxNode = node; // 左右索引
            if (left(node) < size_ && compare(left(node), maxNode))
                maxNode = left(node);
            if (right(node) < size_ && compare(right(node), maxNode))
                maxNode = right(node);

            if (maxNode == node)
                return; // 无法下沉, 函数退出
            swap(heap[node], heap[maxNode]); // 否则交换下沉
            node = maxNode; // 更改索引
        }
    }

    // 自定义比较函数
    bool compare(int node1, int node2) {
        return isMaxHeap_ ? heap[node1] > heap[node2]
                          : heap[node1] < heap[node2];
    }

private:
    vector<int> heap; // 数组模拟二叉堆
    bool isMaxHeap_;  // 决定堆类型
};
class MedianFinder {
public:
    MedianFinder() {
        maxHeap = std::make_unique<Heap>(true);
        minHeap = std::make_unique<Heap>(false);
    }
    
    void addNum(int num) {
        if (maxHeap->empty() && minHeap->empty()) {
            maxHeap->push(num);
            return;
        }
        if (maxHeap->top() >= num) { // 小于等于中位数放前面
            maxHeap->push(num);
            // 大小堆数量不平衡了
            if (maxHeap->size() - minHeap->size() >= 2) {
                // 大堆转一个大的给小堆
                minHeap->push(maxHeap->pop());
            }
        } else { // 大于放中位数后面
            minHeap->push(num);
            if (minHeap->size() - maxHeap->size() >= 2)
                // 小堆转一个给大堆
                maxHeap->push(minHeap->pop());
        }

    }
    
    double findMedian() {
        int size = maxHeap->size() + minHeap->size();
        if (size % 2 == 0) { // 偶数, 取中位数
            return (maxHeap->top() + minHeap->top()) * 1.0 / 2;
        } else { // 奇数, 直接取某个堆顶
            // 谁量多取谁堆顶
            return maxHeap->size() > minHeap->size() ? maxHeap->top() : minHeap->top();
        }
    }

private:
    std::unique_ptr<Heap> maxHeap; // 大堆, 管理中位数前部分
    std::unique_ptr<Heap> minHeap; // 小堆, 管理中位数后部分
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

