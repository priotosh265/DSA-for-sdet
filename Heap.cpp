#include <iostream>

class MaxHeap {
private:
    int *heapArray;
    int capacity;
    int heapSize;

public:
    MaxHeap(int cap) {
        capacity = cap;
        heapSize = 0;
        heapArray = new int[capacity];
    }

    ~MaxHeap() {
        delete[] heapArray;
    }

    void swap(int &a, int &b) {
        int temp = a;
        a = b;
        b = temp;
    }

    int parent(int i) { return (i - 1) / 2; }

    int left(int i) { return (2 * i) + 1; }

    int right(int i) { return (2 * i) + 2; }

    void insert(int key) {
        if (heapSize == capacity) {
            std::cout << "Heap Overflow" << std::endl;
            return;
        }

        heapSize++;
        int i = heapSize - 1;
        heapArray[i] = key;

        while (i != 0 && heapArray[parent(i)] < heapArray[i]) {
            swap(heapArray[i], heapArray[parent(i)]);
            i = parent(i);
        }
    }

    void heapify(int i) {
        int l = left(i);
        int r = right(i);
        int largest = i;

        if (l < heapSize && heapArray[l] > heapArray[i])
            largest = l;

        if (r < heapSize && heapArray[r] > heapArray[largest])
            largest = r;

        if (largest != i) {
            swap(heapArray[i], heapArray[largest]);
            heapify(largest);
        }
    }

    int extractMax() {
        if (heapSize <= 0)
            return -1;

        if (heapSize == 1) {
            heapSize--;
            return heapArray[0];
        }

        int root = heapArray[0];
        heapArray[0] = heapArray[heapSize - 1];
        heapSize--;
        heapify(0);

        return root;
    }

    void print() {
        for (int i = 0; i < heapSize; i++)
            std::cout << heapArray[i] << " ";
        std::cout << std::endl;
    }
};

int main() {
    MaxHeap maxHeap(10);

    maxHeap.insert(3);
    maxHeap.insert(2);
    maxHeap.insert(15);
    maxHeap.insert(5);
    maxHeap.insert(4);
    maxHeap.insert(45);

    std::cout << "Max heap array: ";
    maxHeap.print();

    std::cout << "Extracting max element: " << maxHeap.extractMax() << std::endl;

    std::cout << "Max heap array after extract max: ";
    maxHeap.print();

    return 0;
}
