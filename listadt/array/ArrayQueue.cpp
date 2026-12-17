#include <cstdlib>
#include <iostream>
using namespace std;

template <class DataType> class ArrayQueue {
private:
  DataType *array;
  int capacity;
  int front;
  int rear;
  int count;

public:
  ArrayQueue(int maxsize = 100);
  ~ArrayQueue();

  bool isEmpty();
  bool isFull();
  int getSize();
  void clear();
  void enQueue(DataType e);
  DataType deQueue();
  DataType peek();
};

template <class DataType> ArrayQueue<DataType>::ArrayQueue(int maxsize) {
  capacity = (maxsize > 0) ? maxsize : 100;
  array = new DataType[capacity];
  front = rear = -1;
  count = 0;
}

template <class DataType> ArrayQueue<DataType>::~ArrayQueue() {
  delete[] array;
}

template <class DataType> bool ArrayQueue<DataType>::isEmpty() {
  return count == 0;
}

template <class DataType> bool ArrayQueue<DataType>::isFull() {
  return count == capacity;
}

template <class DataType> int ArrayQueue<DataType>::getSize() { return count; }

template <class DataType> void ArrayQueue<DataType>::clear() {
  front = rear = -1;
  count = 0;
}

template <class DataType> void ArrayQueue<DataType>::enQueue(DataType e) {
  if (isFull()) return;
  if (isEmpty()) front = 0;
  rear = (rear + 1) % capacity;
  array[rear] = e;
  count++;
}

template <class DataType> DataType ArrayQueue<DataType>::deQueue() {
  if (isEmpty()) {
    cout << "EMPTY" << endl;
    exit(1);
  }
  DataType tmp = array[front];
  if (front == rear) {
    front = rear = -1;
  } else {
    front = (front + 1) % capacity;
  }
  count--;
  return tmp;
}

template <class DataType> DataType ArrayQueue<DataType>::peek() {
  if (!isEmpty()) {
    return array[front];
  }
  cout << "EMPTY" << endl;
  exit(1);
}
