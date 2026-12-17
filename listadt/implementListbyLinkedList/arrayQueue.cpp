#include <iostream>
using namespace std;

const int MAX_SIZE = 100;
template <class DataType> class Queue {
private:
  DataType *array;
  int capacity;
  int front;
  int rear;

public:
  Queue();
  Queue(int size);
  ~Queue();
  bool isEmpty();
  bool isFull();
  int getSize();
  void clear();
  void enQueue(DataType e);
  DataType deQueue();
  DataType peek();
};

template <class DataType> Queue<DataType>::Queue() {
  capacity = MAX_SIZE;
  array = new DataType[capacity];
  front = rear = -1;
}

template <class DataType> Queue<DataType>::Queue(int size) {
  capacity = size < 0 || size > MAX_SIZE ? MAX_SIZE : size;
  array = new DataType[capacity];
  front = rear = -1;
}

template <class DataType> bool Queue<DataType>::isEmpty() {
  return front == -1;
}

template <class DataType> bool Queue<DataType>::isFull() {
  return (rear + 1) % capacity == front;
}

template <class DataType> int Queue<DataType>::getSize() {
  return abs((rear % capacity) - (front - 1));
}

template <class DataType> void Queue<DataType>::enQueue(DataType e) {
  if (!isFull()) {
    rear = (rear + 1) % capacity;
    array[rear] = e;
  } else {
    cout << "FULL";
  }
}

template <class DataType> DataType Queue<DataType>::deQueue() {
  if (!isEmpty()) {
    DataType tmp = array[front];
    front = (front + 1) % capacity;

    return tmp;
  } else {
    cout << "EMPTY";
    exit;
  }
}

template <class DataType> DataType Queue<DataType>::peek() {
  if (!isEmpty()) {
    return array[front];
  } else {
    cout << "EMPTY";
    exit;
  }
}

template <class DataType> void Queue<DataType>::clear() { front = rear = -1; }